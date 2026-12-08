// Problem39CopyPrimeNumberToaNewArray.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cstdlib>

using namespace std;
enum EnPrimeOrNotPrime { Prime = 1, NotPrime = 2 };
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
EnPrimeOrNotPrime CheckPrimeNumber(int Number) {
	int Counter = 2;
	int M = round(Number) / 2;
	for (Counter; Counter < M; Counter++) {
		if (Number % Counter == 0)
			return EnPrimeOrNotPrime::NotPrime;
	}
	return EnPrimeOrNotPrime::Prime;

}
void CopyArrayPrime(int arrSource[100], int arrDesinotion[100], int arrlength, int& arr2length) {
	//Because Only Prime Number
	
	for (int i = 0; i < arrlength; i++) {
		if (CheckPrimeNumber(arrSource[i]) == EnPrimeOrNotPrime::Prime) {
			AddArrayElement(arrSource[i], arrDesinotion, arr2length);
		}
		
	}

	}
	//هذا بختصار يسجل كم عدد الArray الي تكرر ب البرايم نمبر
	//


void PrintArrays(int arr[100], int arrlength) {

	for (int i = 0; i <= arrlength - 1; i++) {

		cout << arr[i] << " ";
	}
	cout << "\n";
}
int main()
{
	srand((unsigned)time(NULL));
	int arr1[100], arr2[100], arr1length = 0, arr2length = 0;
	FillArrayWithRandomNumbers(arr1, arr1length);
	cout << "Array 1 Elements: \n";
	PrintArrays(arr1, arr1length);
	CopyArrayPrime(arr1, arr2, arr1length, arr2length);
	cout << "\nArray 2 Prime Numbers: \n";
	PrintArrays(arr2, arr2length);
	return 0;
}
