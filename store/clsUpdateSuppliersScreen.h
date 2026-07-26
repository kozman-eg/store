#pragma once
#include <iostream>
#include <sstream> 
#include <string>
#include "clsScreen.h"
#include "clsSupplier.h"
#include "clsInputValidate.h"
#include "Global.h"

class clsUpdateSuppliersScreen : protected clsScreen
{
private:
	static void _ReadSupplierInfo(clsSupplier& Supplier)
	{
		Supplier.FirstName = clsInputValidate::ReadString("First name: ");
		Supplier.LastName = clsInputValidate::ReadString("Last name: ");
		Supplier.Email = clsInputValidate::ReadString("Email: ");
		Supplier.Phone = clsInputValidate::ReadString("Phone: ");
		Supplier.Password = clsInputValidate::ReadString("Password: ");
	}

	static void _PrintSupplierCard(clsSupplier& SupplierObject)
	{
		cout << "Supplier Card :-";
		cout << "\n---------------------";
		cout << "\nFull name   : " << SupplierObject.FullName();
		cout << "\nEmail       : " << SupplierObject.Email;
		cout << "\nPhone       : " << SupplierObject.Phone;
		cout << "\nUsername    : " << SupplierObject.ID();
		cout << "\nPassword    : " << SupplierObject.Password;
		cout << "\n---------------------";
	}
public:
	static void ShowUpdateSuppliers()
	{
		clsScreen::_DrawScreenHeader("Update Suppliers Screen");

		std::ostringstream msgStream;
		msgStream << std::setw(30) << std::left << "Enter Your Available ID  : ";
		int SupplierID = clsInputValidate::ReadNumber<short>(msgStream.str());

		while (!clsSupplier::IsSupplierExist(SupplierID))
		{
			cout << std::setw(30) << "This ID isn't found in the system ):\n";
			SupplierID = clsInputValidate::ReadNumber<short>(msgStream.str());
		}

		clsSupplier Supplier = clsSupplier::Find(SupplierID);

		cout << "\n";

		_PrintSupplierCard(Supplier);

		cout << "\n";

		// ask user to enter only Y or N and ask user again if he did't enter Y or N
		if (clsInputValidate::ConfirmOperation("Are you sure you want to update this supplier Y/N? "))
		{

			cout << "\n";
			cout << std::setw(37) << "Update Supplier Info :-";
			cout << "\n";

			_ReadSupplierInfo(Supplier);

			clsSupplier::enSaveResult SaveResult = Supplier.Save();

			if (SaveResult == clsSupplier::enSaveResult::svSucceeded)
			{
				cout << "\n" << std::setw(37) << "Supplier was Updated successfully\n";
				_PrintSupplierCard(Supplier);
			}
			else if (SaveResult == clsSupplier::enSaveResult::svFailedIncompleteData)
				cout << "\n" << std::setw(37) << "Failed !! Incomplete supplier info\n";
			else
				cout << "\n" << std::setw(37) << "Failed to Update supplier!!\n";

		}
		
	}
};

