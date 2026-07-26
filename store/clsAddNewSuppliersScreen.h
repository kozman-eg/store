#pragma once
#include <iostream>
#include <sstream> 
#include <string>
#include "clsScreen.h"
#include "clsSupplier.h"
#include "clsInputValidate.h"
#include "Global.h"

using namespace std;

class clsAddNewSuppliersScreen : protected clsScreen
{
private:
	static void _ReadSupplierInfo(clsSupplier &Supplier)
	{
		Supplier.FirstName = clsInputValidate::ReadString("First name: ");
		Supplier.LastName = clsInputValidate::ReadString("Last name: ");
		Supplier.Email = clsInputValidate::ReadString("Email: ");
		Supplier.Phone = clsInputValidate::ReadString("Phone: ");
		Supplier.Password = clsInputValidate::ReadString("Password: ");
	}

public:
	static void ShowAddNewSuppliers()
	{
		clsScreen::_DrawScreenHeader("Add New Suppliers Screen");

		std::ostringstream msgStream;
		msgStream << std::setw(37) << std::left << "Enter Unique ID [100 to 10000] ? : ";
		int SupplierID = clsInputValidate::ReadNumberBetween<short>(100, 10000, msgStream.str());

		while (clsSupplier::IsSupplierExist(SupplierID))
		{
			cout << std::setw(37) << "This ID is already in the system ):\n";
			msgStream << std::setw(37) << std::left << "Enter Unique ID [100 to 10000]: ";
			SupplierID = clsInputValidate::ReadNumberBetween<short>(100, 10000, msgStream.str());
		}

		clsSupplier NewSupplier = clsSupplier::GetNewSupplierObject(SupplierID);


		cout << "\n";
		cout << std::setw(37) << "Enter New Supplier Info :-";
		cout << "\n";

		_ReadSupplierInfo(NewSupplier);

		clsSupplier::enSaveResult SaveResult = NewSupplier.Save();

		if (SaveResult == clsSupplier::enSaveResult::svSucceeded)
			cout << "\n" << std::setw(37) << "Supplier was added successfully\n";
		else if(SaveResult == clsSupplier::enSaveResult::svFailedIncompleteData)
			cout << "\n" << std::setw(37) << "Failed !! Incomplete supplier info\n";
		else
			cout << "\n" << std::setw(37) << "Failed to add supplier!!\n";
	}
};

