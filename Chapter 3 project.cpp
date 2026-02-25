#include <iostream>
#include <random>

using namespace std;

int main() {

	//Setup The Random Number Generation
	random_device rd;
	mt19937 gen(rd());
	uniform_int_distribution<> distr(1, 100);

	//Generate the Two Numbers
	int num1 = distr(gen);
	int num2 = distr(gen);
	int correctAnswer = num1 + num2;

	//Display the Problem
	cout << "Math Tutor" << endl;
	cout << "Solve the following problem: " << endl;
	cout << "  " << num1 << endl;
	cout << "+ " << num2 << endl;
	cout << "___________" << endl;
	cout << "Press ENTER to see the solution...";

	// Pause the Execution
	cin.get();

	//Results
	cout << "The correct answer is: " << correctAnswer << endl;
}