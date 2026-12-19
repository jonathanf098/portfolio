#include <iostream>
#include <limits>
#include <stdexcept>
#include <cctype>
#include "financialData.h"
using namespace std;

// main function
int main() {

    char again;

    // make cin throw an exception when a read fails
    cin.exceptions(ios::failbit);

    do {
        again = 'Y'; 

        try {
            // header for input prompt
            cout << "**********************************" << endl;
            cout << "********** Data Input ************" << endl;

            // prompt for user input
            cout << "Initial Investment Amount: $";
            double initialInvestment;
            cin >> initialInvestment;
            if (initialInvestment < 0)
                throw invalid_argument("Initial investment cant be negative.");

            cout << "Monthly Deposit: $";
            double monthlyDeposit;
            cin >> monthlyDeposit;
            if (monthlyDeposit < 0)
                throw invalid_argument("Monthly deposit cant be negative.");

            cout << "Annual Interest: %";
            double annualInterest;
            cin >> annualInterest;
            if (annualInterest < 0 || annualInterest > 100)
                throw invalid_argument("Annual interest must be between 0 and 100.");

            cout << "Number of years: ";
            int numberOfYears;
            cin >> numberOfYears;
            if (numberOfYears < 1 || numberOfYears > 100)
                throw invalid_argument("Number of years must be between 1 and 100.");

            // discard anything left on the line
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Press Enter to continue..." << endl;
            cin.get();

            // create an instance of the financialData class
            financialData data(initialInvestment, monthlyDeposit, annualInterest, numberOfYears);

            // print the financial data details with a call to the printDetails() function
            cout << endl;
            data.printDetails();
            cout << endl;

            // ask the user whether they would like to explore different factors
            do {
                cout << "Would you like to explore a different input data (Y/N): ";
                cin >> again;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                again = toupper(again);

                if (again != 'Y' && again != 'N') {
                    cout << "Invalid entry. Please enter Y or N." << endl;
                }
            } while (again != 'Y' && again != 'N');

            cout << endl;
        }
        catch (const ios_base::failure&) {
            // exit instead of looping forever
            if (cin.eof()) {
                cout << endl << "Input ended. Exiting program." << endl;
                return 1;
            }
            // non-numeric input: reset the stream and throw away the bad line
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid entry. Please enter numbers only. Let's try again." << endl << endl;
        }
        catch (const invalid_argument& e) {
            // out-of-range value
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << e.what() << " Let's try again." << endl << endl;
        }

    } while (again == 'Y');

    cout << "Goodbye!" << endl;

    return 0;

} // end of main function