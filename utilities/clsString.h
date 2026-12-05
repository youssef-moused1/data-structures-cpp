#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class clsString
{
private:
	string _Value;

	static char _InvertLetterCase(char UserInput)
	{
		UserInput = islower(UserInput) ? toupper(UserInput) : tolower(UserInput);
		return UserInput;
	}
	static bool _IsVowel(char UserChar)
	{
		UserChar = tolower(UserChar);
		return (UserChar == 'a' || UserChar == 'e' || UserChar == 'i' || UserChar == 'o' || UserChar == 'u');
	}
	enum enWhatToCount { SmallLetter = 0, CapitalLetter = 1, All = 2 };
public:
	clsString()
	{
		_Value = "";
	}
	clsString(string Value)
	{
		_Value = Value;
	}

	void SetValue(string Value)
	{
		_Value = Value;
	}
	string GetValue()
	{
		return _Value;
	}

	__declspec(property(get = GetValue, put = SetValue)) string Value;
// __________________________________________________________________________

	// #23
	static void PrintFirstLetterInEveryWord(string UserString)
	{
		bool IsFirstLetter = true;

		cout << "\nFirst letters of this string:\n";
		for (int i = 0;i < UserString.length();i++)
		{
			if (UserString[i] != ' ' && IsFirstLetter)
				cout << UserString[i] << endl;

			IsFirstLetter = (UserString[i] == ' ' ? true : false);
		}
	}
	void PrintFirstLetterInEveryWord()
	{
		PrintFirstLetterInEveryWord(_Value);
	}

	// #24
	static string CapitalizeFirstLetterofEachWord(string UserString)
	{
		bool IsFirstLetter = true;

		for (int i = 0;i < UserString.length();i++)
		{
			if (UserString[i] != ' ' && IsFirstLetter)
			{
				if (UserString[i] >= 'a' && UserString[i] <= 'z')
					UserString[i] = char(int(UserString[i]) - 32);
			}
			IsFirstLetter = (UserString[i] == ' ' ? true : false);
		}
		return UserString;
	}
	string CapitalizeFirstLetterofEachWord()
	{
		return CapitalizeFirstLetterofEachWord(_Value);
	}

	// #25
	static string LowerFirstLetterofEachWord(string UserString)
	{
		bool IsFirstLetter = true;

		for (int i = 0;i < UserString.length();i++)
		{
			if (UserString[i] != ' ' && IsFirstLetter)
			{
				if (UserString[i] >= 'A' && UserString[i] <= 'Z')
					UserString[i] = char(int(UserString[i]) + 32);
			}
			IsFirstLetter = (UserString[i] == ' ' ? true : false);
		}
		return UserString;
	}
	string LowerFirstLetterofEachWord()
	{
		return LowerFirstLetterofEachWord(_Value);
	}

	// #26
	static string UpperLettersOfEachWord(string UserString)
	{
		for (int i = 0;i < UserString.length();i++)
		{
			UserString[i] = toupper(UserString[i]);
		}
		return UserString;
	}
	string UpperLettersOfEachWord()
	{
		return UpperLettersOfEachWord(_Value);
	}

	static string LowerLettersOfEachWord(string UserString)
	{

		for (int i = 0;i < UserString.length();i++)
		{
			UserString[i] = tolower(UserString[i]);
		}
		return UserString;
	}
	string LowerLettersOfEachWord()
	{
		return LowerLettersOfEachWord(_Value);
	}

	// #28
	static string InvertAllStringLettersCase(string UserString)
	{
		for (int i = 0;i < UserString.length();i++)
		{
			UserString[i] = _InvertLetterCase(UserString[i]);
		}
		return UserString;
	}
	string InvertAllStringLettersCase()
	{
		return InvertAllStringLettersCase(_Value);
	}

	// #29
	static short CountLetters(string UserInput, enWhatToCount WhatToCount = enWhatToCount::All)
	{
		short counter = 0;

		if (WhatToCount == enWhatToCount::All)
			return UserInput.length();

		for (int i = 0;i < UserInput.length();i++)
		{
			if (WhatToCount == enWhatToCount::CapitalLetter && isupper(UserInput[i]))
				counter++;

			if (WhatToCount == enWhatToCount::SmallLetter && islower(UserInput[i]))
				counter++;
		}
		return counter;
	}
	short CountLetters(enWhatToCount WhatToCount = enWhatToCount::All)
	{
		return CountLetters(_Value, WhatToCount);
	}

	// #30
	static short CountLetterUsingChar(string UserInput, char UserChar)
	{

		short counter = 0;
		for (int i = 0;i < UserInput.length();i++)
		{
			if (UserInput[i] == UserChar)
				counter++;
		}
		return counter;
	}
	short CountLetterUsingChar(char UserChar)
	{
		return CountLetterUsingChar(_Value, UserChar);
	}

	// #33
	static short CountVowels(string UserInput)
	{
		short counter = 0;
		for (short i = 0;i < UserInput.length();i++)
		{
			if (_IsVowel(UserInput[i]))
				counter++;
		}
		return counter;
	}
	short CountVowels()
	{
		return CountVowels(_Value);
	}

	// #34
	static void PrintVowels(string UserInput)
	{
		cout << "\n Vowels in string are: ";
		for (short i = 0;i < UserInput.length();i++)
		{
			if (_IsVowel(UserInput[i]))
				cout << UserInput[i] << "   ";
		}
	}
	void PrintVowels()
	{
		PrintVowels(_Value);
	}

	// #35
	static void PrintEachWordInString(string UserInput)
	{
		string delim = " ";
		short Pos = 0;
		string word;
		cout << "\nYour string wrords are: \n\n";

		while ((Pos = UserInput.find(delim)) != string::npos)
		{
			word = UserInput.substr(0, Pos);
			if (word != "")
				cout << word << endl;
			UserInput.erase(0, Pos + delim.length());
		}
		if (UserInput != "")
			cout << UserInput << endl;
	}
	void PrintEachWordInString()
	{
		PrintEachWordInString(_Value);
	}
	
	// #36
	static short CountEachWordInString(string UserInput)
	{
		string delim = " ";
		short Pos = 0, counter = 0;
		string word;

		while ((Pos = UserInput.find(delim)) != string::npos)
		{
			word = UserInput.substr(0, Pos);
			if (word != "")
				counter++;
			UserInput.erase(0, Pos + delim.length());
		}
		if (UserInput != "")
			counter++;

		return counter;
	}
	short CountEachWordInString()
	{
		return CountEachWordInString(_Value);
	}

	// #37
	static vector<string> SplitString(string UserInput, string delim)
	{
		vector<string> vString;
		short Pos = 0;
		string word;

		while ((Pos = UserInput.find(delim)) != string::npos)
		{
			word = UserInput.substr(0, Pos);
			if (word != "")
				vString.push_back(word);
			UserInput.erase(0, Pos + delim.length());
		}
		if (UserInput != "")
			vString.push_back(UserInput);
		return vString;
	}
	vector<string> SplitString(string delim)
	{
		return SplitString(_Value, delim);
	}

	// #38
	static string TrimLeft(string UserString)
	{
		for (int i = 0;i < UserString.length();i++)
		{
			if (UserString[i] != ' ')
				return UserString.substr(i, (UserString.length() - i));
		}
		return "";
	}
	string TrimLeft()
	{
		return TrimLeft(_Value);
	}

	static string TrimRight(string UserString)
	{
		for (int i = UserString.length() - 1;i >= 0;i--)
		{
			if (UserString[i] != ' ')
				return UserString.substr(0, i + 1);
		}
		return "";
	}
	string TrimRight()
	{
		return TrimRight(_Value);
	}

	static string Trim(string UserString)
	{
		return TrimLeft(TrimRight(UserString));
	}
	string Trim()
	{
		return Trim(_Value);
	}

	// #39
	static string JoinString(vector <string> vString, string Delim)
	{
		string TheWord;
		for (string& word : vString)
		{
			TheWord = TheWord + word + Delim;
		}
		return TheWord.substr(0, TheWord.length() - Delim.length());
	}

	// #40
	static string JoinString(string arrString[100], int arrLength, string Delim)
	{
		string TheWord;
		for (int i = 0;i < arrLength;i++)
		{
			TheWord = TheWord + arrString[i] + Delim;
		}
		return TheWord.substr(0, TheWord.length() - Delim.length());
	}

	// #41
	static string ReverseWord(string UserInput)
	{
		vector<string> vString;
		string S1 = "";
		vString = SplitString(UserInput, " ");

		vector<string>::iterator iter = vString.end();

		while (iter != vString.begin())
		{
			iter--;
			S1 += *iter + " ";
		}
		return S1.substr(0, S1.length() - 1);
	}
	string ReverseWord()
	{
		return ReverseWord(_Value);
	}

	// #42
	static string ReplaceWord(string UserInput, string OldWord, string NewWord)
	{
		short Position = UserInput.find(OldWord);
		while (Position != std::string::npos)
		{
			UserInput.replace(Position, OldWord.length(), NewWord);
			Position = UserInput.find(OldWord);
		}
		return UserInput;
	}
	string ReplaceWord(string OldWord, string NewWord)
	{
		return ReplaceWord(_Value, OldWord, NewWord);
	}

	// #43
	static string ReplaceWordMatchCase(string UserInput, string OldWord, string NewWord, bool MatchCase = true)
	{
		vector<string> vString = SplitString(UserInput, " ");

		string LowerOldWord = LowerLettersOfEachWord(OldWord);

		for (string& word : vString)
		{
			if (MatchCase)
			{
				if (word == OldWord)
					word = NewWord;
			}

			else
			{
				if (LowerLettersOfEachWord(word) == LowerOldWord)
					word = NewWord;
			}
		}
		return JoinString(vString, " ");
	}
	string ReplaceWordMatchCase(string OldWord, string NewWord, bool MatchCase = true)
	{
		return ReplaceWordMatchCase(_Value, OldWord, NewWord, MatchCase);
	}

	// #44
	static string RemovePunctuationsFromString(string UserInput)
	{
		string result = "";
		for (int i = 0;i < UserInput.length(); i++)
		{
			if (!ispunct(UserInput[i]))
				result += (UserInput[i]);
		}
		return result;
	}
	string RemovePunctuationsFromString()
	{
		return RemovePunctuationsFromString(_Value);
	}
};
