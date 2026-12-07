#include "Stack.h"
using namespace std; 
Stack::Stack()
{
	length = 0;
	head = nullptr;
}

int Stack::getLength()
{
	return length;
}

bool Stack::isEmpty()
{
	return length==0;
}

char Stack::top()
{
	 return (*this)[0];;
}

void Stack::pop()
{
	if (isEmpty())
		throw 1;

	//1
	nodeType* temp = head;

	// 2. 
	head = head->link;

	//3. 
	delete temp;

	length--;
}

void Stack::push(char item)
{
	// 1. Create a new node

	nodeType* newNode = new nodeType;
	newNode->info = item;
	newNode->link = nullptr;

	//2. link the link of the new node to the head

	newNode->link = head;

	head = newNode;

	//3. increment the length

	length++;
}

int Stack::operator[](int index)
{
	if (index <0 || index> length - 1)
		throw 0; // out of index 

	if (isEmpty())
		throw 1; // the list is empty 

	nodeType* temp = head;

	int tempIndex = 0;

	while (temp != nullptr)
	{
		if (tempIndex == index)
			return temp->info;

		tempIndex++;
		temp = temp->link;

	}

}
