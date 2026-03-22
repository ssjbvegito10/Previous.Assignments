/*
 Ronald Mitchell
 CS-102-03
 Assignment #4
 Spring 2025
 This program is directed to say good afternoon to the user, including their name
 Inputs: There are 1 inputs
 Processing: There is 1 processing
 Outputs: There are 2 outputs.
 */

#include <iostream>
using namespace std;
int main() 
{
    // Declare variables
    float number1, number2, total;

    // Prompt user for the first decimal number
    cout << "Enter a decimal number: ";
    cin >> number1;

    // Prompt user for the second decimal number
    cout << "Enter a decimal number: ";
    cin >> number2;

    // Calculate the total
    total = number1 + number2;

    // Display the results
    cout << "The first number is: " << number1 << std::endl;
    cout << "The second number is: " << number2 << std::endl;
    cout << "The total of the two numbers is: " << total << std::endl;

    return 0;
}
