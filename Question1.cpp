// Question 1

#include <iostream>
#include <string>

using namespace std;

int time_s;

int hour, minute, seconds;
float re_h, re_m;

int main() {
    cout << "Enter the time" << endl;
    cin >> time_s;

    hour = time_s/3600;
    minute = (time_s%3600)/60;
    seconds = time_s%60;

    cout << "hour is " << hour << endl;
    cout << "minute is " << minute << endl;
    cout << "seconds are " << seconds << endl;

    //real number

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(4);

    double re_h = static_cast<double>(time_s) / 3600.0;
    double re_m = static_cast<double>(time_s) / 60.0;

    cout << "hours (real) is " << re_h << endl;
    cout << "minutes (real) is " << re_m << endl;

    return 0;
}
