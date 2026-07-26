#pragma once
#include <iostream>
#include <string>
#include "clsString.h"
#include "clsDate.h"


using namespace std;

class clsInputValidate
{
private:
	static bool _IsCharacterInArr(char CharacterToCheck, char CharctersRange[], short arrLength)
	{
		for (int i = 0; i < arrLength; i++)
		{
			if (CharacterToCheck == CharctersRange[i])
				return true;
		}
		return false;
	}

	static char _ReadCharacterInRange(string Message, char CharctersRange[], short arrLength)
	{
		char Character;

		do
		{
			cout << Message;
			cin >> Character;
		} while (!_IsCharacterInArr(Character, CharctersRange, arrLength));

		return Character;
	}

public:



	template <typename T>
	static bool IsNumberBetween(T Number, T From, T To)
	{
		if (Number >= From && Number <= To)
			return true;
		else
			return false;
	}

	static string ReadString(string Massege = "Please enter string?\n")
	{
		string Text = "";

		cout << Massege;
		getline(cin >> ws, Text);

		return Text;
	}

	static char ReadChar(string Message = "Please enter one character: ")
	{
		string Input;

		while (true)
		{
			cout << Message;
			getline(cin >> ws, Input);

			if (Input.length() == 1)
				return Input[0];

			cout << "\nInvalid input. Please enter exactly one character.\n\n";
		}
	}

	template <typename T>
	static T ReadNumber(string Message = "Invalid Number, Enter again\n")
	{
		T Number;

		if (!Message.empty()) {
			cout << Message;
		}

		while (!(cin >> Number) || (cin.peek() != '\n' && cin.peek() != ' ' && !cin.eof()))
		{
			cout << Message;

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		return Number;
	}

	template <typename T>
	static T ReadNumberBetween(T From, T To, string Message = "\nEnter a number from %d to %d : \n")
	{
		string FullMessage = "\nEnter a number from " + std::to_string(From) + " to " + std::to_string(To) + " : \n";


		if (Message != "Enter a number between [From] and [To]: ") {
			FullMessage = Message;
		}

		T Number = ReadNumber<T>(FullMessage);

		while (!IsNumberBetween(Number, From, To)) {
			std::cout << "\nInvalid Input! Try again.";
			Number = ReadNumber<T>(FullMessage);
		}

		return Number;	
	}

	static int ReadPositiveNumber(string Message = "\nEnter a positve number: ")
	{
		int Number = 0;
		do
		{
			cout << Message << endl;
			Number = ReadNumber<int>();
		} while (Number < 0);

		return Number;
	}

	static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
	{
		// Date>=From && Date<=To
		if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From)) &&
			(clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To)))
		{
			return true;
		}

		// Date>=To && Date<=From
		if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To)) &&
			(clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From)))
		{
			return true;
		}

		return false;
	}



	static bool IsValideDate(clsDate Date)
	{
		return clsDate::IsValidDate(Date);
	}


	// ask user to enter only Y or N and ask user again if he did't enter Y or N
	static bool ConfirmOperation(string Message)
	{
		char YesOrNo[] = { 'Y', 'N' , 'y', 'n' };

		return (toupper(_ReadCharacterInRange(Message, YesOrNo, 4)) == 'Y');
	}
};
