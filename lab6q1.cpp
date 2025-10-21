/*
*Author: Elektra Mullalli
*Creation Date: 10/08/2025
*Modification Date: 10/09/2025
*Purpose: The prupose of this program is to write a code in using
*		functions to calculate the sum from 0-N inclusive and calculate
*		the average of the sum and the amount of numbers entered by the
*		user.
*/

#include <iostream>
using namespace std;

// declare prototype for calculateSum
int calculateSum(int);

// declare prototype for calculateAverage
float calculateAverage(int, int);

//call in main function to do our cin and couts and our while loop with sentinel
int main()
{
	int N;
	int sum;
	float average;


	cout << "Enter a integer (enter a negative integer to quit): ";
	cin >> N;

	while (N >= 0)
	{
		sum = calculateSum(N);
		cout << "The sum is: " << sum << endl;

		average = calculateAverage(sum, N);
		cout << "The average is: " << average << endl;

		cout << "Enter a integer (enter a negative integer to quit): ";
		cin >> N;
	}
	cout << "Program ended." << endl;

	system("pause");
	return 0;
}

// define the function calculateSum
int calculateSum(int N)
{
	int sum = 0;


	for (int i = 0; i <= N; i++)
	{
		sum += i;

	}
	return sum;
}

// define the function calculateAverage
float calculateAverage(int sum, int N)
{
	float average = 0;

	average = sum / N;

	return average;

}

