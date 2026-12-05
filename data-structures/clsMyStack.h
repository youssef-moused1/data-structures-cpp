#pragma once
#include <iostream>
#include <stdexcept>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsMyStack
{
protected:
	clsDblLinkedList <T> _MyList;

public:

	void push(T Item)
	{
		_MyList.InsertAtBeginning(Item);
	}

	void pop()
	{
		_MyList.DeleteFirstNode();
	}

	void Print()
	{
		_MyList.PrintList();
	}

	int Size()
	{
		return _MyList.Size();
	}

	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}

	T Top()
	{
		if (IsEmpty())
			throw out_of_range("Stack is empty");

		return _MyList.GetItem(0);
	}

	T Bottom()
	{
		if (IsEmpty())
			throw out_of_range("Stack is empty");

		return _MyList.GetItem(Size() - 1);
	}

	//  [ Extension 1 -> 7 ]

	T GetItem(int Index)
	{
		return _MyList.GetItem(Index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(int Index, T Item)
	{
		_MyList.UpdateItem(Index, Item);
	}

	void InsertAfter(int Index, T Item)
	{
		_MyList.InsertAfter(Index, Item);
	}

	void InsertAtFront(T Item)
	{
		_MyList.InsertAtBeginning(Item);
	}

	void InsertAtBack(T Item)
	{
		_MyList.InsertAtEnd(Item);
	}

	void Clear()
	{
		_MyList.Clear();
	}
};
