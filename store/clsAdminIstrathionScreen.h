#pragma once
#include <iostream>
#include <iomanip> 
#include <sstream> 
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsSuppliersManagementScreen.h"
#include "clsEmployeesManagementScreen.h"
#include "clsProductsManagementScreen.h"
#include "clsMerchantsManagementScreen.h"

#include "Global.h"


using namespace std;



class clsAdminIstrathionScreen :protected clsScreen
{


private:
    enum enMainAdminIstrathionOptions {
        eSuppliesManagement = 1, eMerchantsManagement = 2, eEmployeesManagement = 3, eProductsManagement = 4, eMainMenue = 5
    };

    static short _ReadMainMenueOption()
    {
        std::ostringstream msgStream;
        msgStream << std::setw(37) << std::left << "Choose what do you want to do? [1 to 5]? ";

        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 5, msgStream.str());

        return Choice;
    }

    static  void _GoBackToAdminIstrathion()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
    }

    static void _ShowSuppliesManagement()
    {
        clsSuppliersManagementScreen::ShowManageSuppliersMenue();
    }

    static void _ShowMerchantsManagement()
    {
        clsMerchantsManagementScreen::ShowManageMerchantsMenue();

    }

    static void _ShowEmployeesManagement()
    {
        clsEmployeesManagementScreen::ShowManageEmployeesMenue();

    }
    static void _ShowProductsManagement()
    {
        clsProductsManagementScreen::ShowManageProductsMenue();


    }

    static void _PerfromMainMenueOption(enMainAdminIstrathionOptions MainMenueOption)
    {
        switch (MainMenueOption)
        {


        case enMainAdminIstrathionOptions::eSuppliesManagement:
            system("cls");
            _ShowSuppliesManagement();
            _GoBackToAdminIstrathion();
            break;


        case enMainAdminIstrathionOptions::eMerchantsManagement:
            system("cls");
            _ShowMerchantsManagement();
            _GoBackToAdminIstrathion();
            break;


        case enMainAdminIstrathionOptions::eEmployeesManagement:
        {
            system("cls");
            _ShowEmployeesManagement();
            _GoBackToAdminIstrathion();
            break;
        }
        case enMainAdminIstrathionOptions::eProductsManagement:
            system("cls");
            _ShowProductsManagement();
            _GoBackToAdminIstrathion();
            break;
        
        case enMainAdminIstrathionOptions::eMainMenue:
        {
            //do nothing here the main screen will handle it :-) ;
        }
        }

    }



public:


    static void ShowMainAdminIstrathion()
    {


        short Choice = 0;

        do
        {

            system("cls");
            _DrawScreenHeader("\t\tAdmin Istrathion Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t\tMain Menue\n";
            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t[1] Supplies Management.\n";
            cout << setw(37) << left << "" << "\t[2] Merchants Management.\n";
            cout << setw(37) << left << "" << "\t[3] Employees Management.\n";
            cout << setw(37) << left << "" << "\t[4] Products Management.\n";
            cout << setw(37) << left << "" << "\t[5] MainMenue.\n";
            cout << setw(37) << left << "" << "===========================================\n";

            Choice = _ReadMainMenueOption();

            _PerfromMainMenueOption((enMainAdminIstrathionOptions)Choice);

        } while (Choice != 5);

    }
};

