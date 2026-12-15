// Problem44Course5CountPositiveNumbersInArray.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

int RandomNumber(int From, int To) {
	int Random = 0;
	Random = rand() % (To - From + 1) + From;
	// (100 - 1+1) + 1 = 
	return Random;
}
void FillArrayWithRandomNumbers(int arr[100], int& arrlength) {

	cout << "Please enter To array \n";
	cin >> arrlength;
	for (int i = 0; i <= arrlength - 1; i++) {
		arr[i] = RandomNumber(-100, 100);
	}

}
int PositiveCount(int arr[100], int arrlength) {
	int Counter = 0;
	for (int i = 0; i < arrlength; i++) {
		if (arr[i] >= 1 && arr[i] <= 100) {
			Counter++;
		}
	}

	return Counter;
}

void PrintArrays(int arr[100], int arrlength) {

	for (int i = 0; i <= arrlength - 1; i++) {

		cout << arr[i] << " ";
	}
	cout << "\n";
}
int main()
{
	srand((unsigned)time(NULL));
	int arr1[100], arr1length = 0;
	FillArrayWithRandomNumbers(arr1, arr1length);
	cout << "\nArrayElements: ";
	PrintArrays(arr1, arr1length);
	cout << "\nPostiive Numbers Count is: " << PositiveCount(arr1, arr1length) << endl;


	return 0;
}