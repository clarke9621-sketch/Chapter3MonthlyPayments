/*
Program: Chapter 3 Exercise: Monthly Payments
Programmer: Benjamin Clarke
Date: 09/21/2025
Project Requirements:
Write a program that asks for the values listed in a monthly payment loan formula and displays the values in a similar list given in the project guidelines.
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;


int main()
{
    float payment, rate, prate, Yrate, Yprate, N, L, apaid, ipaid;

    cout << "Enter the loan amount: " << endl;
        cin >> L; 
        //loan
    cout << "Enter annual interest rate %: " << endl;
        cin >> Yrate; 
        //yearly percent
    cout << "Enter number of payments: " << endl;
        cin >> N; 
        //payments
    
    Yprate = Yrate / 100; 
    //yearly decimal
    rate = Yprate / 12; 
    // monthly decimal
    prate = rate * 100; 
    //monthly percent
    payment = (rate * pow((1 + rate), N) / (pow(( 1 + rate), N) - 1)) *  L; 
    // formula
    apaid = payment * N; 
    //amount paid
    ipaid = apaid - L; 
    //interest paid

    cout << setprecision(2) << fixed << left;
    cout << "Loan amount: $";
    cout << L << endl;
    cout << "Monthly Interest Rate: ";
    cout << prate <<"%" << endl;
    cout << "Monthly Payment: $";
    cout << payment << endl;
    cout << "Amount Paid Back: $";
    cout << apaid << endl;
    cout << "Interest Paid: $";
    cout << ipaid << endl;

    
}

// I initially tried to use setw commands to try and get the formatting to look like the one in the example, but I could not figure it out even with the chapter notes. Otherwise I hope I did it right.
