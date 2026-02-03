#include <iostream>
#include <iomanip> 


using namespace std;


int main() {
    

    // Used Constants in calculations

    double balance = 1000.00;
    const double MONTHLY_INTEREST_RATE = 0.015; // 18% annual / 12 months
    const double STANDARD_PAYMENT = 50.00;

    double totalInterest = 0.0;
    double totalPaid = 0.0;
    int month = 0;

    
    // Headers


    cout << left << setw(8) << "Month #"
        << right << setw(12) << "Interest"
        << setw(12) << "Principal"
        << setw(12) << "Balance"
        << setw(15) << "Total Interest"
        << setw(12) << "Total Paid" << endl;

    cout << fixed << setprecision(2); 

    while (balance > 0) {
        month++;


        // Interest


        double interestThisMonth = balance * MONTHLY_INTEREST_RATE;
        double paymentThisMonth;
        double principalPaid;


        // Financial Logic


        if (balance + interestThisMonth < STANDARD_PAYMENT) {

            paymentThisMonth = balance + interestThisMonth;
            principalPaid = balance;
            balance = 0;
        }
        else {
            
            paymentThisMonth = STANDARD_PAYMENT;
            principalPaid = paymentThisMonth - interestThisMonth;
            balance -= principalPaid;
        }


        // Cumulative Totals


        totalInterest += interestThisMonth;
        totalPaid += paymentThisMonth;


        // Row Outputs


        cout << left << setw(8) << month
            << right << "$" << setw(11) << interestThisMonth
            << " $" << setw(10) << principalPaid
            << " $" << setw(10) << balance
            << " $" << setw(13) << totalInterest
            << " $" << setw(10) << totalPaid << endl;
    }

    cout << "\nLoan paid off in " << month << " months." << endl;
    cout << "Total Interest Paid: $" << totalInterest << endl;
    cout << "Overall Amount Paid: $" << totalPaid << endl;

    return 0;
}