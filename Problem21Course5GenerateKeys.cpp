// Problem21Course5GenerateKeys.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>

using namespace std;

enum EnCharType { SmallLetter = 1, CapitalLetter = 2, SpecailCharacter = 3, Digit = 4 };
int ReadNumber(string Message) {

	int Number = 0;
	do {
		cout << Message << "\n";
		cin >> Number;
	} while (0 >= Number);

	return Number;
}
 
int RandomNumber(int From, int To) {

	int RandNum = 0;
	RandNum = rand() % (To - From + 1) + From;
	return RandNum;
}


char GetRandomCharacter(EnCharType CharType) {

	switch (CharType) {
	case::EnCharType::SmallLetter:
		return char(RandomNumber(97, 122));
	case::EnCharType::CapitalLetter:
		return char(RandomNumber(65, 90));
	case::EnCharType::SpecailCharacter:
		return char(RandomNumber(32, 47));
	case::EnCharType::Digit:
		return char(RandomNumber(48, 57));
	}

}

string GenrateWord(EnCharType CharType,short Lenght) {
	string Word;
	for (int i = 1; i <= Lenght; i++) {
		// SFMD
		Word = Word + GetRandomCharacter(CharType);
		
	}
	return Word;
}

string GenarteKey() {
	string Key = "";
	Key = Key + GenrateWord(EnCharType::CapitalLetter , 4) + "-";
	//SKJF
	Key = Key + GenrateWord(EnCharType::CapitalLetter, 4) + "-";
	//-KDIS
	Key = Key + GenrateWord(EnCharType::CapitalLetter, 4) + "-";
	//-DJSD
	Key = Key + GenrateWord(EnCharType::CapitalLetter, 4);
	//-DKWI
	//SKJF-KDIS-DJSD-DKWI

	return Key;
}

void PrintGenrateKeys(short NumberOfKeys){

	for (int i = 1; i <= NumberOfKeys; i++) {
		cout << "Key [" << i << "] : " << GenarteKey();
         cout << endl;
	}
	//SKJF-KDIS-DJSD-DKWI//نفسها بس رقم عسوائي نفسه
}

int main()
{
	srand((unsigned)time(NULL));
	PrintGenrateKeys(ReadNumber("Please Enter a Generate Keys? "));

	return 0;
}
