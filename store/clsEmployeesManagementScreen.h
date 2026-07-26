#pragma once
#include <iostream>
#include <iomanip> 
#include <sstream> 
#include "clsScreen.h"
#include "clsInputValidate.h"

#include "Global.h"


using namespace std;



class clsEmployeesManagementScreen :protected clsScreen
{


private:
    enum enMainEmployeesManagementOptions {
        eAdd = 1, eUpdate = 2, eDelete = 3, eFind = 4, eList = 5, eAdminIstrathion = 6
    };

    static short _ReadMainMenueOption()
    {
        std::ostringstream msgStream;
        msgStream << std::setw(37) << std::left << "Choose what do you want to do? [1 to 6]? ";

        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 6, msgStream.str());

        return Choice;
    }

    static  void _GoBackEmployeesManagement()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
    }

    static void _ShowListEmployeesScreen()
    {
        cout << "\nList Employees Screen Will Be Here.\n";

    }

    static void _ShowAddNewEmployeeScreen()
    {
        cout << "\nAdd New Employee Screen Will Be Here.\n";
    }

    static void _ShowDeleteEmployeeScreen()
    {
        cout << "\nDelete Employee Screen Will Be Here.\n";

    }

    static void _ShowUpdateEmployeeScreen()
    {

        cout << "\nUpdate Employee Screen Will Be Here.\n";
    }

    static void _ShowFindEmployeeScreen()
    {

        cout << "\nFind User Screen Will Be Here.\n";
    }


    static void _PerformManageEmployeesMenueOption(enMainEmployeesManagementOptions ManageUsersMenueOption)
    {

        switch (ManageUsersMenueOption)
        {
        case enMainEmployeesManagementOptions::eList:
        {
            system("cls");
            _ShowListEmployeesScreen();
            _GoBackEmployeesManagement();
            break;
        }

        case enMainEmployeesManagementOptions::eAdd:
        {
            system("cls");
            _ShowAddNewEmployeeScreen();
            _GoBackEmployeesManagement();
            break;
        }

        case enMainEmployeesManagementOptions::eDelete:
        {
            system("cls");
            _ShowDeleteEmployeeScreen();
            _GoBackEmployeesManagement();
            break;
        }

        case enMainEmployeesManagementOptions::eUpdate:
        {
            system("cls");
            _ShowUpdateEmployeeScreen();
            _GoBackEmployeesManagement();
            break;
        }

        case enMainEmployeesManagementOptions::eFind:
        {
            system("cls");

            _ShowFindEmployeeScreen();
            _GoBackEmployeesManagement();
            break;
        }

        case enMainEmployeesManagementOptions::eAdminIstrathion:
        {
            //do nothing here the main screen will handle it :-) ;
        }
        }

    }



public:


    static void ShowManageEmployeesMenue()
    {

        short Choice = 0;

        do
        {

            system("cls");
            _DrawScreenHeader("\t Manage Employee Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t  Manage Employees Management\n";
            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t[1] List Employee.\n";
            cout << setw(37) << left << "" << "\t[2] Add New Employee.\n";
            cout << setw(37) << left << "" << "\t[3] Delete Employee.\n";
            cout << setw(37) << left << "" << "\t[4] Update Employee.\n";
            cout << setw(37) << left << "" << "\t[5] Find Employee.\n";
            cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
            cout << setw(37) << left << "" << "===========================================\n";



            Choice = _ReadMainMenueOption();

            _PerformManageEmployeesMenueOption((enMainEmployeesManagementOptions)Choice);

        } while (Choice != 6);

    }

};
