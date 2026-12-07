// StacksusingList.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Stack.h"

#include <string>
using namespace std;

int main()
{
	

	// Bracket matching

	// 1. get the string of input 

	// 2. if the bracket is an openinig one, add it to the stack

	// 3. else if the bracket is a closing one, look for a matching at the top 

	// 4. repeat until the stack is empty. If not empty, then you have a non matching string 

	Stack st1;
	string input = "{{[[]]<>}}";

	for (int i = 0; i < input.size(); i++)
	{
		if (input[i] == '{' || input[i] == '[' || input[i] == '<')
			st1.push(input[i]);

		else if (input[i] == '}' || input[i] == ']' || input[i] == '>')
		{
			char topSymbol = st1.top();
			if ((input[i] == '}' && topSymbol == '{') ||
				(input[i] == ']' && topSymbol == '[') ||
				(input[i] == '>' && topSymbol == '<'))
				st1.pop();
		}


	}

	if (st1.isEmpty())
		cout << "We have a match for all symbols!\n";
	else
		cout << "Symbols don't match\n";


}

