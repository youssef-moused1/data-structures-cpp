#include <iostream>
#include "clsString.h"
#include <vector>

using namespace std;

int main()
{
	// 1. Initial Setup
	clsString String1("youssef moused ahmed");
	
	cout << "=========================================\n";
	cout << "       CLSSTRING CLASS DEMONSTRATION     \n";
	cout << "=========================================\n";
	cout << " Initial Value          : " << String1.Value << "\n";

	// 2. Case Conversions & Formatting
	cout << "\n-----------------------------------------\n";
	cout << " [ Case & Word Formatting Tests ]\n";
	cout << "-----------------------------------------\n";
	cout << " Capitalize First Letter : " << String1.CapitalizeFirstLetterofEachWord() << endl;
	cout << " Lower First Letter      : " << String1.LowerFirstLetterofEachWord() << endl;
	cout << " Upper All Words         : " << String1.UpperLettersOfEachWord() << endl;
	cout << " Lower All Words         : " << String1.LowerLettersOfEachWord() << endl;
	cout << " Invert All Case (Obj)   : " << String1.InvertAllStringLettersCase() << endl;
	cout << " Invert All Case (Static): " << clsString::InvertAllStringLettersCase("yoUssEF MOused") << endl;

	// 3. Counting & Vowels
	cout << "\n-----------------------------------------\n";
	cout << " [ Counting & Vowels Analysis ]\n";
	cout << "-----------------------------------------\n";
	cout << " Total Letters Count     : " << String1.CountLetters() << endl;
	cout << " Count of Letter 'o'     : " << String1.CountLetterUsingChar('o') << endl;
	cout << " Total Vowels Count      : " << String1.CountVowels() << endl;
	String1.PrintVowels();
	cout << endl;

	// 4. Word Operations & Split
	cout << "\n-----------------------------------------\n";
	cout << " [ Words & Splitting ]\n";
	cout << "-----------------------------------------\n";
	cout << " Total Words Count       : " << String1.CountEachWordInString() << endl;
	String1.PrintEachWordInString();

	cout << "\n Split String Result     :\n";
	vector<string> vWords = String1.SplitString(" ");
	for (string& word : vWords)
	{
		cout << "   -> " << word << endl;
	}

	// 5. Joining Vectors and Arrays (#39 & #40)
	cout << "\n-----------------------------------------\n";
	cout << " [ Join Operations ]\n";
	cout << "-----------------------------------------\n";
	
	vector<string> vNames = { "youssef", "khaled", "fadi", "moused" };
	cout << " Vector after Join       : " << clsString::JoinString(vNames, " ") << endl;

	string arrNames[] = { "Malek", "Lyan", "Ryan", "Aisel" };
	cout << " Array after Join        : " << clsString::JoinString(arrNames, 4, " ") << endl;

	// 6. Advanced Operations (#41, #42, #43, #44)
	cout << "\n-----------------------------------------\n";
	cout << " [ Advanced String Manipulations ]\n";
	cout << "-----------------------------------------\n";
	cout << " Reverse Words           : " << String1.ReverseWord() << endl;

	// Testing Replace and Punctuation removal with a new sentence
	clsString String2("Welcome to Egypt, Alexandria! Egypt is amazing.");
	cout << "\n Test String             : " << String2.Value << endl;
	cout << " Replace Word ('Egypt')  : " << String2.ReplaceWord("Egypt", "Cairo") << endl;
	cout << " Remove Punctuations     : " << String2.RemovePunctuationsFromString() << endl;

	cout << "\n=========================================\n";
	cout << "           END OF DEMONSTRATION          \n";
	cout << "=========================================\n";

	return 0;
}
