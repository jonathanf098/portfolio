#include "financialData.h"
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Constructor to initialize financial data
financialData::financialData(double initialInvestment, double monthlyDeposit, double annualInterest, int numberOfYears)
{
    this->initialInvestment = initialInvestment;
    this->monthlyDeposit = monthlyDeposit;
    this->annualInterest = annualInterest;
    this->numberOfYears = numberOfYears;
}

// Getter functions to retrieve financial data
double financialData::getInitialInvestment() const { return initialInvestment; }
double financialData::getMonthlyDeposit() const { return monthlyDeposit; }
double financialData::getAnnualInterest() const { return annualInterest; }
int financialData::getNumberOfYears() const { return numberOfYears; }

    void financialData::printDetails() const
    {
        // Calculate the annual interest rate as a decimal
        const double rate = annualInterest / 100;
        const string divider = "======================================================";
        const string dashes = "------------------------------------------------------";

        // Set the output format for monetary values
        cout << fixed << setprecision(2);

        // --- Without monthly deposits ---
        double balance = initialInvestment;
        double interestEarned;

        // Print the header for the report
        cout << "Balance and Interest Without Additional Monthly Deposits" << endl;
        cout << divider << endl;
        cout << "Year\tYear End Balance\tYear End Earned Interest" << endl;
        cout << dashes << endl;

        // Loop through each year and calculate the balance and interest earned
        for (int year = 1; year <= numberOfYears; year++)
        {
            interestEarned = balance * rate;
            balance += interestEarned;

            cout << year << "\t$" << balance << "\t\t$" << interestEarned << endl
                 << endl;
        }

        // --- With monthly deposits ---
        balance = initialInvestment;

        cout << "Balance and Interest With Additional Monthly Deposits" << endl;
        cout << divider << endl;
        cout << "Year\tYear End Balance\tYear End Earned Interest" << endl;
        cout << dashes << endl;

        for (int year = 1; year <= numberOfYears; year++)
        {
            interestEarned = 0.0;

            for (int month = 1; month <= 12; month++)
            {
                balance += monthlyDeposit;
                double monthlyInterest = balance * rate / 12;
                interestEarned += monthlyInterest;
                balance += monthlyInterest;
            }

            cout << year << "\t$" << balance << "\t\t$" << interestEarned << endl
                 << endl;
        }
    }