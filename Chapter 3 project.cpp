#include <iostream>

using namespace std;

int main() {

	//Define Constants 
	const double Recipe_Yield = 48.0;
	const double Sugar_Base = 1.5;
	const double Butter_Base = 1.0;
	const double Flour_Base = 2.75;

	//Name Variables 
	double desiredcookies;
	double totalsugar, totalbutter, totalflour;

	//Get Input
	cout << "How many cookies do you want to make?";
	cin >> desiredcookies;

	//Calculate
	totalsugar = (Sugar_Base / Recipe_Yield) * desiredcookies;
	totalbutter = (Butter_Base / Recipe_Yield) * desiredcookies;
	totalflour = (Flour_Base / Recipe_Yield) * desiredcookies;

	//Results
	cout << "\nTo Make " << desiredcookies << " cookies, you will need: " << endl;
	cout << "_____________________________" << endl;
	cout << "Sugar: " << totalsugar << " cups" << endl;
	cout << "Butter: " << totalbutter << " cups" << endl;
	cout << "Flour: " << totalflour << " cups" << endl;
}