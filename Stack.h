#pragma once

struct nodeType
{
	int info;

	nodeType* link;

};


class Stack
{

private:

	nodeType* head;
	int length;
public:

	Stack();
	int getLength(); // returns the size 
	bool isEmpty();

	char top();

	void pop();

	void push(char item);

	int operator[](int index);



};

