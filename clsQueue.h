#pragma once

#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

template <class Type>
class clsQueue
{
protected:
	clsDblLinkedList<Type> _QueueLinkedList;
	//clsDblLinkedList<T>::Node * _QueueHead = _QueueLinkedList->head;

public:

	void push(Type value)
	{
		_QueueLinkedList.InsertAtEnd(value);
	}

	void print()
	{
		_QueueLinkedList.PrintList();
	}

	int size()
	{
		return _QueueLinkedList.Size();
	}

	Type front()
	{
		return _QueueLinkedList.GetItem(0);
	}

	Type back()
	{
		return _QueueLinkedList.GetItem(size() - 1);
	}

	void pop()
	{
		_QueueLinkedList.DeletFirstNode();
	}

	bool IsEmpty()
	{
		return _QueueLinkedList.IsEmpty();
	}

	Type GetItem(short IndexOfItem)
	{
		return _QueueLinkedList.GetItem(IndexOfItem);
	}

	void Reverse()
	{
		_QueueLinkedList.Reverse();
	}

	bool UpdateItem(int IndexOfItem, Type value)
	{
		return _QueueLinkedList.UpdateItem(IndexOfItem, value);
	}

	bool InsertAfter(int IndexOfItem, Type value)
	{
		return _QueueLinkedList.InsertAfter(IndexOfItem, value);
	}

	void InsertAtFront(Type value)
	{
		_QueueLinkedList.InsertAtBeginning(value);
	}

	bool InsertAtBack(Type value)
	{
		return _QueueLinkedList.InsertAfter(size() - 1, value);
	}

	void clear()
	{
		_QueueLinkedList.Clear();
	}

};

