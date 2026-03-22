/*
 Ronald Mitchell
 CS-102-03
 Assignment #5
 Spring 2025
 This program is directed 
 Inputs: There is 1 input
 Processing: There is 1 processing
 Outputs: There are 4 outputs.
 */

#include <iostream>

using namespace std;

int main() {
    // Constants
    const int MAX_HOURS = 40;        // Maximum normal working hours
    const double NORMAL_RATE = 9.50; // Normal pay rate per hour
    const double OVERTIME_RATE = 15.00; // Overtime pay rate per hour

    // Variables
    double totalHours, normalHours, overtimeHours = 0.0;
    double regularPay, overtimePay = 0.0, totalPay;

    // Prompt user for input
    cout << "Enter the total hours worked/week: ";
    cin >> totalHours;

    // Determine normal and overtime hours
    if (totalHours > MAX_HOURS) {
        normalHours = MAX_HOURS;
        overtimeHours = totalHours - MAX_HOURS;
    }
    else {
        normalHours = totalHours;
    }

    // Calculate pay
    regularPay = normalHours * NORMAL_RATE;
    overtimePay = overtimeHours * OVERTIME_RATE;
    totalPay = regularPay + overtimePay;

    // Display results
    cout << "\nHours Worked: " << totalHours << " hours" << endl;
    cout << "Normal Hours Worked: " << normalHours << " hours" << endl;
    cout << "Overtime Hours Worked: " << overtimeHours << " hours" << endl;
    cout << "Regular Pay: $" << regularPay << endl;
    cout << "Overtime Pay: $" << overtimePay << endl;
    cout << "Total Weekly Pay: $" << totalPay << endl;

    return 0;
}