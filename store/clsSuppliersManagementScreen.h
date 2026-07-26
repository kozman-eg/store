#pragma once
#include <iostream>
#include <iomanip> 
#include <sstream> 
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsAddNewSuppliersScreen.h"
#include "clsUpdateSuppliersScreen.h"
#include "Global.h"


using namespace std;



class clsSuppliersManagementScreen :protected clsScreen
{


private:
    enum enMainSuppliesManagementOptions {
        eAdd = 1, eUpdate = 2, eDelete = 3, eFind = 4, eList = 5, eAdminIstrathion = 6
    };

    static short _ReadMainMenueOption()
    {
        std::ostringstream msgStream;
        msgStream << std::setw(37) << std::left << "Choose what do you want to do? [1 to 6]? ";

        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 6, msgStream.str());

        return Choice;
    }

    static  void _GoBackSuppliesManagement()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
    }

    static void _ShowListSuppliersScreen()
    {
        cout << "\nList Suppliers Screen Will Be Here.\n";

    }

    static void _ShowAddNewSupplierScreen()
    {
        //cout << "\nAdd New Supplier Screen Will Be Here.\n";
        clsAddNewSuppliersScreen::ShowAddNewSuppliers();
    }

    static void _ShowDeleteSupplierScreen()
    {
        cout << "\nDelete Supplier Screen Will Be Here.\n";

    }

    static void _ShowUpdateSupplierScreen()
    {

        //cout << "\nUpdate Supplier Screen Will Be Here.\n";
        clsUpdateSuppliersScreen::ShowUpdateSuppliers();
    }

    static void _ShowFindSupplierScreen()
    {

        cout << "\nFind User Screen Will Be Here.\n";
    }


    static void _PerformManageSuppliersMenueOption(enMainSuppliesManagementOptions ManageUsersMenueOption)
    {

        switch (ManageUsersMenueOption)
        {
        case enMainSuppliesManagementOptions::eList:
        {
            system("cls");
            _ShowListSuppliersScreen();
            _GoBackSuppliesManagement();
            break;
        }

        case enMainSuppliesManagementOptions::eAdd:
        {
            system("cls");
            _ShowAddNewSupplierScreen();
            _GoBackSuppliesManagement();
            break;
        }

        case enMainSuppliesManagementOptions::eDelete:
        {
            system("cls");
            _ShowDeleteSupplierScreen();
            _GoBackSuppliesManagement();
            break;
        }

        case enMainSuppliesManagementOptions::eUpdate:
        {
            system("cls");
            _ShowUpdateSupplierScreen();
            _GoBackSuppliesManagement();
            break;
        }

        case enMainSuppliesManagementOptions::eFind:
        {
            system("cls");

            _ShowFindSupplierScreen();
            _GoBackSuppliesManagement();
            break;
        }

        case enMainSuppliesManagementOptions::eAdminIstrathion:
        {
            //do nothing here the main screen will handle it :-) ;
        }
        }

    }



public:


    static void ShowManageSuppliersMenue()
    {

        short Choice = 0;

        do
        {

            system("cls");
            _DrawScreenHeader("\t Manage Supplier Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t  Manage Suppliers Management\n";
            cout << setw(37) << left << "" << "===========================================\n";
            
            cout << setw(37) << left << "" << "\t[1] Add New Supplier.\n";
            cout << setw(37) << left << "" << "\t[2] Update Supplier.\n";
            cout << setw(37) << left << "" << "\t[3] Delete Supplier.\n";
            cout << setw(37) << left << "" << "\t[4] Find Supplier.\n";
            cout << setw(37) << left << "" << "\t[5] List Supplier.\n";
            cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
            cout << setw(37) << left << "" << "===========================================\n";



            Choice = _ReadMainMenueOption();

            _PerformManageSuppliersMenueOption((enMainSuppliesManagementOptions)Choice);

        } while (Choice != 6);

    }

};
