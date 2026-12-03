// Problem35Course5CheckNumberImArray.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;
int ReadNumberPositive(string Message) {
	int Number = 0;
	do {
		cout << Message << endl;
		cin >> Number;
	} while (Number < 0);

	return Number;
}
int RandomNumber(int From, int To) {
	int Random = 0;
	Random = rand() % (To - From + 1) + From;

	return Random;
}
int ReadNumber() {
	int Num = 0;
	cout << "Please Enter a Number To Search For? \n";
	cin >> Num;

	return Num;
}
void FillaArrayWithRandomNumbers(int arr[100], int& arrlength) {


	for (int i = 0; i <= arrlength - 1; i++) {
		arr[i] = RandomNumber(1, 100);
	}

}

short SearchNumber(int arr[100], int arrlength, int Number) {

	for (int i = 0; i <= arrlength - 1; i++) {
		//بس يقارن هل الرقم ادخلك العدد المطلوب ب الاف ستيتمنت
		if (Number == arr[i]) {

			return i;
		}


	}
	return -1;
}
bool CheckInarray(int arr[100], int arrlength, int Number){
	
	return (SearchNumber(arr, arrlength, Number)) != -1;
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
	int arr[100], arrlength = 0, Number = 0
		, NumberPosition = 0;
	arrlength = ReadNumberPositive("Please enter a Random Array? ");

	FillaArrayWithRandomNumbers(arr, arrlength);
	cout << "arrar 1 Elements: \n";
	PrintArrays(arr, arrlength);
	Number = ReadNumber();
	cout << "Number you are Looking for is? " << Number << "\n";
	//NumberPosition = SearchNumber(arr, arrlength, Number);
	// يسال هل الرقم رجع لك -1 واحد ولالا		
	if (CheckInarray(arr, arrlength, Number)) {
		cout << "yes The Number is Found :-)\n";
	}
	else {
		cout << "No The Number is Not Found :-)\n";
	}
	cout << endl;


	return 0;
}