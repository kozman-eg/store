#pragma once
#include <iostream>
#include <vector>
#include <fstream>
#include "clsString.h"
#include "clsPerson.h"
using namespace std;

class clsSuppliers : public clsPerson
{
private:
	enum enMode { EmptyMode, UpdateMode, AddNewMode };

	enMode _Mode;
	int _ID;
	string _Password;
	double _Balance;
	bool _MarkForDelete = false;

	static clsSuppliers _ConvertLineToOneSupplierObject(string Line, string Separator = "#//#")
	{
		vector<string> vSupplierLineData = clsString::Split(Line, Separator);

		return clsSuppliers
		(
			enMode::UpdateMode,
			vSupplierLineData[0],
			vSupplierLineData[1],
			vSupplierLineData[2],
			vSupplierLineData[3],
			stoi(vSupplierLineData[4]),
			vSupplierLineData[5],
			stod(vSupplierLineData[6])
		);
	}

	static string _ConvertOneSupplierObjectToLine(clsSuppliers& Supplier, string Separator = "#//#")
	{
		string Line = "";

		Line += Supplier.FirstName + Separator;
		Line += Supplier.LastName + Separator;
		Line += Supplier.Email + Separator;
		Line += Supplier.Phone + Separator;
		Line += to_string(Supplier.ID()) + Separator;
		Line += Supplier.GetPassword() + Separator;
		Line += to_string(Supplier.Balance());

		return Line;
	}

	static void _AddDataLineToFile(string Line)
	{
		fstream F;
		F.open("Suppliers.txt", ios::app | ios::out);

		if (F.is_open())
		{
			if (!Line.empty())
				F << Line << "\n";
		}

		F.close();
	}

	static void _SaveSuppliersDataToFile(vector<clsSuppliers>& vSuppliers)
	{
		fstream F;
		F.open("Suppliers.txt", ios::out);

		string DataLine = "";

		if (F.is_open())
		{
			for (clsSuppliers& Supplier : vSuppliers)
			{
				if (!Supplier._MarkForDelete)
				{
					DataLine = _ConvertOneSupplierObjectToLine(Supplier);
					F << DataLine << "\n";
				}
			}

			F.close();
		}
	}

	static vector<clsSuppliers> _LoadSuppliersDataFromFile(string FileName)
	{
		vector<clsSuppliers> vSuppliers;

		fstream F;
		F.open(FileName, ios::in);

		string Line = "";

		if (F.is_open())
		{
			while (getline(F, Line))
			{
				vSuppliers.push_back(_ConvertLineToOneSupplierObject(Line));
			}

			F.close();
		}

		return vSuppliers;
	}

	static clsSuppliers _GetEmptySupplierObject()
	{
		return clsSuppliers(enMode::EmptyMode, "", "", "", "", 0, "", 0);
	}

	void _Update()
	{
		vector<clsSuppliers> vSuppliers = _LoadSuppliersDataFromFile("Suppliers.txt");

		for (clsSuppliers& Supplier : vSuppliers)
		{
			if (Supplier.ID() == this->ID())
			{
				Supplier = *this;
				_SaveSuppliersDataToFile(vSuppliers);
				break;
			}
		}
	}

	void _Add()
	{
		string SupplierLine = _ConvertOneSupplierObjectToLine(*this);
		_AddDataLineToFile(SupplierLine);
	}

public:
	clsSuppliers(enMode Mode, string FName, string LName, string Email, string Phone, int ID, string Password, double Balance)
		: clsPerson(FName, LName, Email, Phone)
	{
		_Mode = Mode;
		_ID = ID;
		_Password = Password;
		_Balance = Balance;
	}

	int ID()
	{
		return _ID;
	}

	string GetPassword()
	{
		return _Password;
	}

	void setPassword(string Password)
	{
		_Password = Password;
	}

	__declspec(property(get = GetPassword, put = setPassword)) string Password;

	double Balance()
	{
		return _Balance;
	}

	bool IsEmpty()
	{
		return (_Mode == EmptyMode);
	}

	static clsSuppliers Find(int ID)
	{
		fstream F;
		F.open("Suppliers.txt", ios::in);

		clsSuppliers Supplier = _GetEmptySupplierObject();

		if (F.is_open())
		{
			string Line = "";

			while (getline(F, Line))
			{
				Supplier = _ConvertLineToOneSupplierObject(Line);

				if (Supplier.ID() == ID)
				{
					F.close();
					return Supplier;
				}
			}
		}

		F.close();
		return _GetEmptySupplierObject();
	}

	static clsSuppliers Find(int ID, string Password)
	{
		clsSuppliers Supplier = Find(ID);

		if (Supplier.GetPassword() == Password)
			return Supplier;
		else
			return _GetEmptySupplierObject();
	}

	static bool IsSupplierExist(int ID)
	{
		return !(Find(ID).IsEmpty());
	}

	enum enSaveResult
	{
		svFailedEmptyObject,
		svFailedExistObject,
		svFailedNotExistObject,
		svFailedIncompleteData,
		svFailedNonZeroBalance,
		svSucceeded
	};

	enSaveResult Save()
	{
		switch (_Mode)
		{
		case enMode::EmptyMode:
			return svFailedEmptyObject;

		case enMode::UpdateMode:

			if (!IsSupplierExist(ID()))
				return svFailedNotExistObject;
			else if (FirstName.empty() || LastName.empty())
				return svFailedIncompleteData;
			else
			{
				_Update();
				return svSucceeded;
			}

		case enMode::AddNewMode:

			if (IsSupplierExist(ID()))
				return svFailedExistObject;
			else if (FirstName.empty() || LastName.empty())
				return svFailedIncompleteData;
			else if (Balance() != 0)
				return svFailedNonZeroBalance;
			else
			{
				_Add();
				_Mode = enMode::UpdateMode;
				return svSucceeded;
			}
		}

		return svFailedEmptyObject;
	}

	static clsSuppliers GetNewSupplierObject(int ID)
	{
		return clsSuppliers(enMode::AddNewMode, "", "", "", "", ID, "", 0);
	}

	enSaveResult Delete()
	{
		if (IsEmpty())
			return svFailedEmptyObject;
		else if (Balance() != 0)
			return svFailedNonZeroBalance;
		else
		{
			vector<clsSuppliers> vSuppliers = _LoadSuppliersDataFromFile("Suppliers.txt");

			for (clsSuppliers& Supplier : vSuppliers)
			{
				if (Supplier.ID() == ID())
				{
					Supplier._MarkForDelete = true;
					_SaveSuppliersDataToFile(vSuppliers);
					*this = _GetEmptySupplierObject();
					return svSucceeded;
				}
			}

			return svFailedNotExistObject;
		}
	}

	static vector<clsSuppliers> GetSuppliersList()
	{
		return _LoadSuppliersDataFromFile("Suppliers.txt");
	}
};
