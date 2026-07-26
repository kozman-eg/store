#pragma once
#include <iostream>
#include <iomanip> 
#include <sstream> 
#include "clsScreen.h"
#include "clsInputValidate.h"

#include "Global.h"


using namespace std;



class clsProductsManagementScreen :protected clsScreen
{


private:
    enum enMainProductsManagementOptions {
        eAdd = 1, eUpdate = 2, eDelete = 3, eFind = 4, eList = 5, eAdminIstrathion = 6
    };

    static short _ReadMainMenueOption()
    {
        std::ostringstream msgStream;
        msgStream << std::setw(37) << std::left << "Choose what do you want to do? [1 to 6]? ";

        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 6, msgStream.str());

        return Choice;
    }

    static  void _GoBackProductsManagement()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
    }

    static void _ShowListProductsScreen()
    {
        cout << "\nList Products Screen Will Be Here.\n";

    }

    static void _ShowAddNewProductScreen()
    {
        cout << "\nAdd New Product Screen Will Be Here.\n";
    }

    static void _ShowDeleteProductScreen()
    {
        cout << "\nDelete Product Screen Will Be Here.\n";

    }

    static void _ShowUpdateProductScreen()
    {

        cout << "\nUpdate Product Screen Will Be Here.\n";
    }

    static void _ShowFindProductScreen()
    {

        cout << "\nFind User Screen Will Be Here.\n";
    }


    static void _PerformManageProductsMenueOption(enMainProductsManagementOptions ManageUsersMenueOption)
    {

        switch (ManageUsersMenueOption)
        {
        case enMainProductsManagementOptions::eList:
        {
            system("cls");
            _ShowListProductsScreen();
            _GoBackProductsManagement();
            break;
        }

        case enMainProductsManagementOptions::eAdd:
        {
            system("cls");
            _ShowAddNewProductScreen();
            _GoBackProductsManagement();
            break;
        }

        case enMainProductsManagementOptions::eDelete:
        {
            system("cls");
            _ShowDeleteProductScreen();
            _GoBackProductsManagement();
            break;
        }

        case enMainProductsManagementOptions::eUpdate:
        {
            system("cls");
            _ShowUpdateProductScreen();
            _GoBackProductsManagement();
            break;
        }

        case enMainProductsManagementOptions::eFind:
        {
            system("cls");

            _ShowFindProductScreen();
            _GoBackProductsManagement();
            break;
        }

        case enMainProductsManagementOptions::eAdminIstrathion:
        {
            //do nothing here the main screen will handle it :-) ;
        }
        }

    }



public:


    static void ShowManageProductsMenue()
    {

        short Choice = 0;

        do
        {

            system("cls");
            _DrawScreenHeader("\t Manage Product Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t  Manage Products Management\n";
            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t[1] List Product.\n";
            cout << setw(37) << left << "" << "\t[2] Add New Product.\n";
            cout << setw(37) << left << "" << "\t[3] Delete Product.\n";
            cout << setw(37) << left << "" << "\t[4] Update Product.\n";
            cout << setw(37) << left << "" << "\t[5] Find Product.\n";
            cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
            cout << setw(37) << left << "" << "===========================================\n";



            Choice = _ReadMainMenueOption();

            _PerformManageProductsMenueOption((enMainProductsManagementOptions)Choice);

        } while (Choice != 6);

    }

};
