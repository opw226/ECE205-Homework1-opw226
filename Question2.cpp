// Question 2

#include <iostream>
#include <string>
using namespace std;

int main () {
    const double h_rate = 36.75;
    const double overtime_mult = 1.5;

    const double social_sec_rate = 0.06;
    const double federal_rate = 0.15;
    const double state_rate = 0.04;
    const double local_rate = 0.01;

    const double union_dues = 20.00;
    const double health_ins = 40.00;

    double hoursWorked;
    int dependents;

    cout << "Enter hours worked: " << endl;
    cin >> hoursWorked;

    cout << "Enter number of dependents: " << endl;
    cin >> dependents;

    double regularHours = hoursWorked;
    double overtimeHours = 0.0;

    if (hoursWorked > 40.0) {
        regularHours = 40.0;
        overtimeHours = hoursWorked - 40.0;
    }

    double regularPay = regularHours * h_rate;
    double overtimePay = overtimeHours * h_rate * overtime_mult;
    double grossPay = regularPay + overtimePay;

    double socialSecurity = grossPay * social_sec_rate;
    double federal = grossPay * federal_rate;
    double state = grossPay * state_rate;
    double local = grossPay * local_rate;
    double unionDues = union_dues;

    double health = 0.0;
    if (dependents >= 2) {
        health = health_ins;
    }

    double totalWitheld = socialSecurity + federal + state + local + unionDues + health;
    double netPay = grossPay - totalWitheld;

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);

    cout << "\nGross Pay: " << grossPay << endl;

    cout << "Social Security (6%): " << socialSecurity << endl;
    cout << "Federal Income (15%): " << federal << endl;
    cout << "State Tax (4%): " << state << endl;
    cout << "Bethlehem Local (1%): " << local << endl;
    cout << "Union Dues: " << unionDues << endl;

    if (dependents >= 2) {
        cout << "Health Insurance: " << health << endl;
    } else {
        cout << "Health Insurance: " << 0.00 << endl;
    }

    cout << "Net take home pay: " << netPay << endl;

    return 0;
}