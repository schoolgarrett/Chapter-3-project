#include <iostream>
#include <cmath>

using namespace std;

int main() {

	//Define Variables 
	double principal, rate, interest, amount;
	int timescompounded;

	//Get Inputs
	cout << "Enter the principal balance: ";
	cin >> principal;
	cout << "Enter the annual interest rate (for example 4.25): ";
	cin >> rate;
	cout << "Enter the number of times the interest is compounded: ";
	cin >> timescompounded;

	//Calculations
	double decimalrate = rate / 100.0;
	amount = principal * pow((1 + (decimalrate / timescompounded)), timescompounded);
	amount = round(amount * 100) / 100.0;
	interest = amount - principal;

	//Results
	cout << "\n Interest Report " << endl;
	cout << "_________________" << endl;
	cout << "Interest Rate: " << timescompounded << endl;
	cout << "Principal: $" << principal << endl;
	cout << "Interest: $" << interest << endl;
	cout << "Amount in Savings: $" << amount << endl;
}