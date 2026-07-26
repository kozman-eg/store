#pragma once
#include <iostream>
#include <iomanip> 
#include <sstream> 
#include "clsScreen.h"
#include "clsInputValidate.h"

#include "Global.h"


using namespace std;



class clsMerchantsManagementScreen :protected clsScreen
{


private:
    enum enMainMerchantsManagementOptions {
        eAdd = 1, eUpdate = 2, eDelete = 3, eFind = 4, eList = 5, eAdminIstrathion = 6
    };

    static short _ReadMainMenueOption()
    {
        std::ostringstream msgStream;
        msgStream << std::setw(37) << std::left << "Choose what do you want to do? [1 to 6]? ";

        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 6, msgStream.str());

        return Choice;
    }

    static  void _GoBackMerchantsManagement()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
    }

    static void _ShowListMerchantsScreen()
    {
        cout << "\nList Merchants Screen Will Be Here.\n";

    }

    static void _ShowAddNewMerchantScreen()
    {
        cout << "\nAdd New Merchant Screen Will Be Here.\n";
    }

    static void _ShowDeleteMerchantScreen()
    {
        cout << "\nDelete Merchant Screen Will Be Here.\n";

    }

    static void _ShowUpdateMerchantScreen()
    {

        cout << "\nUpdate Merchant Screen Will Be Here.\n";
    }

    static void _ShowFindMerchantScreen()
    {

        cout << "\nFind User Screen Will Be Here.\n";
    }


    static void _PerformManageMerchantsMenueOption(enMainMerchantsManagementOptions ManageUsersMenueOption)
    {

        switch (ManageUsersMenueOption)
        {
        case enMainMerchantsManagementOptions::eList:
        {
            system("cls");
            _ShowListMerchantsScreen();
            _GoBackMerchantsManagement();
            break;
        }

        case enMainMerchantsManagementOptions::eAdd:
        {
            system("cls");
            _ShowAddNewMerchantScreen();
            _GoBackMerchantsManagement();
            break;
        }

        case enMainMerchantsManagementOptions::eDelete:
        {
            system("cls");
            _ShowDeleteMerchantScreen();
            _GoBackMerchantsManagement();
            break;
        }

        case enMainMerchantsManagementOptions::eUpdate:
        {
            system("cls");
            _ShowUpdateMerchantScreen();
            _GoBackMerchantsManagement();
            break;
        }

        case enMainMerchantsManagementOptions::eFind:
        {
            system("cls");

            _ShowFindMerchantScreen();
            _GoBackMerchantsManagement();
            break;
        }

        case enMainMerchantsManagementOptions::eAdminIstrathion:
        {
            //do nothing here the main screen will handle it :-) ;
        }
        }

    }



public:


    static void ShowManageMerchantsMenue()
    {

        short Choice = 0;

        do
        {

            system("cls");
            _DrawScreenHeader("\t Manage Merchant Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t  Manage Merchants Management\n";
            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t[1] List Merchant.\n";
            cout << setw(37) << left << "" << "\t[2] Add New Merchant.\n";
            cout << setw(37) << left << "" << "\t[3] Delete Merchant.\n";
            cout << setw(37) << left << "" << "\t[4] Update Merchant.\n";
            cout << setw(37) << left << "" << "\t[5] Find Merchant.\n";
            cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
            cout << setw(37) << left << "" << "===========================================\n";



            Choice = _ReadMainMenueOption();

            _PerformManageMerchantsMenueOption((enMainMerchantsManagementOptions)Choice);

        } while (Choice != 6);

    }

};
