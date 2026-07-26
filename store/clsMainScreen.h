#pragma once
#include <iostream>
#include <iomanip> 
#include <sstream> 
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsAdminIstrathionScreen.h"

#include "Global.h"


using namespace std;



class clsMainScreen :protected clsScreen
{


private:
    enum enMainMenueOptions {
        eAdminIstrathion = 1, eSalesInvoice = 2, ePurchaseInvoice = 3, eExit = 4
    };

    static short _ReadMainMenueOption()
    {
        std::ostringstream msgStream;
        msgStream << std::setw(37) << std::left << "Choose what do you want to do? [1 to 4]? ";

        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 4, msgStream.str());

        return Choice;
    }

    static  void _GoBackToMainMenue()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
        //ShowMainMenue();
    }

    static void _ShowAdminIstrathion()
    {
        clsAdminIstrathionScreen::ShowMainAdminIstrathion();
    }

    static void _ShowSalesInvoice()
    {
         cout << "\nShow SalesInvoice Will be here...\n";

    }

    static void _ShowPurchaseInvoice()
    {
        cout << "\nPurchase Invoicet Screen Will be here...\n";

    }

    static void _Logout()
    {
        //then it will go back to main function.
    }

    static void _PerfromMainMenueOption(enMainMenueOptions MainMenueOption)
    {
        switch (MainMenueOption)
        {


        case enMainMenueOptions::eAdminIstrathion:
            system("cls");
            _ShowAdminIstrathion();
            break;


        case enMainMenueOptions::eSalesInvoice:
        {
            system("cls");
            _ShowSalesInvoice();
            _GoBackToMainMenue();
            break;
        }
        case enMainMenueOptions::ePurchaseInvoice:
            system("cls");
            _ShowPurchaseInvoice();
            _GoBackToMainMenue();
            break;

        case enMainMenueOptions::eExit:
            system("cls");
            _Logout();

            break;
        }

    }



public:


    static void ShowMainMenue()
    {


        short Choice = 0;

        do
        {

            system("cls");
            _DrawScreenHeader("\t\tMain Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t\tMain Menue\n";
            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t[1] Admin Istrathion.\n";
            cout << setw(37) << left << "" << "\t[2] Sales Invoice.\n";
            cout << setw(37) << left << "" << "\t[3] Purchase Invoice.\n";
            cout << setw(37) << left << "" << "\t[4] Logout.\n";
            cout << setw(37) << left << "" << "===========================================\n";

            Choice = _ReadMainMenueOption();

            _PerfromMainMenueOption((enMainMenueOptions)Choice);

        } while (Choice != 4);

    }
};

