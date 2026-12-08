// Problem38Course5CopyOddNumbersToANewArray.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cstdlib>

using namespace std;

int RandomNumber(int From, int To) {
	int Random = 0;
	Random = rand() % (To - From + 1) + From;

	return Random;
}
void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
	cout << "Enter number of elements:\n";
	cin >> arrLength;  // Read the desired number of elements.

	// Loop through each index from 0 to arrLength - 1.
	// Fill each array element with a random number between 1 and 100.
	for (int i = 0; i < arrLength; i++)
		arr[i] = RandomNumber(1, 100);
}

void AddArrayElement(int Number, int arrSource[100], int& arrlength) {
	arrlength++;
	arrSource[arrlength - 1] = Number;

}
//int arrDistion[100], int& arrlength, int& arr2length
void CopyOddNumber(int arrSource[100], int arrDistion[100], int& arrlength, int& arr2length) {

	for (int i = 0; i <= arrlength - 1; i++) {

		if (arrSource[i] % 2 != 0) {
			AddArrayElement(arrSource[i], arrDistion, arr2length);
		}
	}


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
	int arr1[100], arrlength = 0;
	int arr2length = 0, arr2[100];
	FillArrayWithRandomNumbers(arr1, arrlength);
	CopyOddNumber(arr1, arr2, arrlength, arr2length);
	cout << "Array 1 Elements: \n";
	PrintArrays(arr1, arrlength);
	cout << "\nArray 2  Odd Numbers: \n";
	PrintArrays(arr2, arr2length);


	return 0;
}