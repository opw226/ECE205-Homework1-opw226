// Question 3

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    const double start_balance = 1000.00;
    const double monthly_rate = 0.015;
    const double payment = 50.00;

    double balance = start_balance;
    double totalInterest = 0.0;
    double totalPaid = 0.0;

    int month = 0;

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);
    
    cout << right << setw(8) << "Month #" 
        << right << setw(12) << "Interest" 
        << right << setw(12) << "Principal" 
        << right << setw(12) << "Balance" 
        << right << setw(16) << "Total Interest" 
        << right << setw(12) << "Total Paid" 
        << endl;

    while (balance > 0.0) {
        month++;
        double interest = balance * monthly_rate;
        double paymentThisMonth = payment;

        if (balance + interest < payment) {
            paymentThisMonth = balance + interest;
        }

        double principal = paymentThisMonth - interest;
        balance = balance - principal;

        totalInterest += interest;
        totalPaid += paymentThisMonth;

        cout << right << setw(8) << month
            << right << setw(6) << "$"
            << interest
            << right << setw(8) << "$"
            << principal
            << right << setw(6) << "$"
            << balance
            << right << setw(10) << "$"
            << totalInterest
            << right << setw(8) << "$"
            << totalPaid
            << endl;
    }

    cout << "\nMonths to pay off: " << month << endl;
    cout << "Total interest paid: $" << totalInterest << endl;
    cout << "Total amount paid: $" << totalPaid << endl;
    
    return 0;
}