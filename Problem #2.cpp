#include <iostream>
#include <iomanip> 
using namespace std;

int main() {
 

    //Constants used in calculations (Hourly Rate, Taxes, Dues... ECT.)

    const double HOURLY_RATE = 36.75;
    const double OVERTIME_MULTIPLIER = 1.5;
    const double REGULAR_HOURS_LIMIT = 40.0;

    const double SS_TAX_RATE = 0.06;      
    const double FED_TAX_RATE = 0.15;     
    const double STATE_TAX_RATE = 0.04;    
    const double LOCAL_TAX_RATE = 0.01;    
    const double UNION_DUES = 20.00;
    const double HEALTH_INS_FEE = 40.00;

    
    double hoursWorked;
    int dependents;

    // USER INPUT

    cout << "Enter the number of hours worked this week: ";
    cin >> hoursWorked;
    cout << "Enter the number of dependents: ";
    cin >> dependents;

    // IF ELSE for Overtime

    double grossPay = 0;
    if (hoursWorked <= REGULAR_HOURS_LIMIT) {
        grossPay = hoursWorked * HOURLY_RATE;
    }
    else {
        double regularPay = REGULAR_HOURS_LIMIT * HOURLY_RATE;
        double overtimeHours = hoursWorked - REGULAR_HOURS_LIMIT;
        double overtimePay = overtimeHours * (HOURLY_RATE * OVERTIME_MULTIPLIER);
        grossPay = regularPay + overtimePay;
    }

    
    double ssTax = grossPay * SS_TAX_RATE;
    double fedTax = grossPay * FED_TAX_RATE;
    double stateTax = grossPay * STATE_TAX_RATE;
    double localTax = grossPay * LOCAL_TAX_RATE;

    //Checksn Dependencies

    double healthIns = 0;
    if (dependents >= 2) {
        healthIns = HEALTH_INS_FEE;
    }

    double totalWithholding = ssTax + fedTax + stateTax + localTax + UNION_DUES + healthIns;
    double netPay = grossPay - totalWithholding;

    //Prints Text
    
    cout << fixed << setprecision(2);
    cout << "\n--- Weekly Payroll Report ---\n";
    cout << left << setw(25) << "Gross Pay:" << grossPay << endl;
    cout << "-----------------------------\n";
    cout << "Withholdings:\n";
    cout << "  " << setw(23) << "Social Security (6%):" << ssTax << endl;
    cout << "  " << setw(23) << "Federal Income (15%):" << fedTax << endl;
    cout << "  " << setw(23) << "State Tax (4%):" << stateTax << endl;
    cout << "  " << setw(23) << "Bethlehem Local (1%):" << localTax << endl;
    cout << "  " << setw(23) << "Union Dues:" << UNION_DUES << endl;

    if (healthIns > 0) {
        cout << "  " << setw(23) << "Health Insurance:" << healthIns << endl;
    }

    cout << "-----------------------------\n";
    cout << left << setw(25) << "Total Withholdings:" << totalWithholding << endl;
    cout << left << setw(25) << "Net Take-Home Pay:" << netPay << endl;
    cout << "-----------------------------\n";

    return 0;
}