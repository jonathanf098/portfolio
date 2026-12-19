// Header guard to prevent multiple inclusions of the header file
#ifndef FINANCIALDATA_H
#define FINANCIALDATA_H

// Class definition for financial data
class financialData
{
// Private member variables to store financial data
private:
    double initialInvestment;
    double monthlyDeposit;
    double annualInterest;
    int numberOfYears;

// Public member functions to access and manipulate financial data    
public:
    // Constructor to initialize financial data
    financialData(double initialInvestment, double monthlyDeposit, double annualInterest, int numberOfYears);

    // Getter functions to retrieve financial data
    double getInitialInvestment() const;
    double getMonthlyDeposit() const;
    double getAnnualInterest() const;
    int getNumberOfYears() const;

    void printDetails() const;
};// End of class definition

#endif