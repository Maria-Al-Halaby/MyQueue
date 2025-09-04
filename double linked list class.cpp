#include <iostream>
#include "clsDblLinkedList.h"
#include "clsQueue.h"
#include "clsStack.h"
#include "clsDynamicArray.h"
using namespace std;
int main()
{
	/*clsDblLinkedList <int> MyDblLinkedList;*/

	//if (MyDblLinkedList.IsEmpty())
	//	cout << "\nYes Linked List is Empty.\n";
	//else
	//	cout << "\nNo Linked List is not Empty.\n";

	//MyDblLinkedList.InsertAtBeginning(5);
	//MyDblLinkedList.InsertAtBeginning(4);
	//MyDblLinkedList.InsertAtBeginning(3);
	//MyDblLinkedList.InsertAtBeginning(2);
	//MyDblLinkedList.InsertAtBeginning(1);

	//cout << "\nLinked List Content:\n";

	//MyDblLinkedList.PrintList();

	//if (MyDblLinkedList.IsEmpty())
	//	cout << "\nYes Linked List is Empty.\n";
	//else
	//	cout << "\nNo Linked List is not Empty.\n";

	//clsDblLinkedList<int>::Node * N = MyDblLinkedList.Find(2);

	//if (N != nullptr)
	//	cout << "\n\nNode with value 2 is found :-)\n";
	//else
	//	cout << "\n\nNode was not found :-(\n";

	//cout << "\n\nAfter Insert 500 after 2:\n";
	//MyDblLinkedList.InsertAfter(N, 500);
	//MyDblLinkedList.PrintList();

	//cout << "\n\nInert 700 At End :\n";
	//MyDblLinkedList.InsertAtEnd(700);
	//MyDblLinkedList.PrintList();

	//cout << "\n\nAfter delete 4 :\n";
	//clsDblLinkedList<int>::Node* NodeToDelete = MyDblLinkedList.Find(4);
	//MyDblLinkedList.DeleteNode(NodeToDelete);
	//MyDblLinkedList.PrintList();

	//cout << "\nLinked List After Delete First Node:\n";
	//MyDblLinkedList.DeletFirstNode();
	//MyDblLinkedList.PrintList();

	//cout << "\n\nAfter Delete Last Node :\n";
	//MyDblLinkedList.DeleteLastNode();
	//MyDblLinkedList.PrintList();

	//cout << "\nNumber of items in the linked list is : " << MyDblLinkedList.Size() << endl;

	//MyDblLinkedList.Clear();
	//cout << "After Executing .Clear:\n";
	//cout << "\nNumber of items in the linked list is : " << MyDblLinkedList.Size() << endl;

	/*cout << "\nLinked List Content:\n";
	MyDblLinkedList.PrintList();*/

	/*MyDblLinkedList.Reverse();

	cout << "\nLinked List Content After Reverse:\n";
	MyDblLinkedList.PrintList();*/

	/*clsDblLinkedList<int>::Node* N = MyDblLinkedList.GetNode(4);

	if (N == nullptr)
	{
		cout << "\nthis index was not found :-(\n";
	}
	else
	{
		cout << "\nNode value is : " << N->value << endl;

	}

	cout << "\nItem(2) value is : " << MyDblLinkedList.GetItem(2)  << endl;
*/

	/*MyDblLinkedList.UpdateItem(2, 500);


	cout << "\nLinked List Content After Update Item(2):\n";
	MyDblLinkedList.PrintList();*/

	/*MyDblLinkedList.InsertAfter(4, 500);

	cout << "\nLinked List Content After Insert 500 After index (4):\n";
	MyDblLinkedList.PrintList();*/

	clsQueue <int> MyQueue;

	MyQueue.push(10);
	MyQueue.push(20);
	MyQueue.push(30);
	MyQueue.push(40);
	MyQueue.push(50);


	cout << "\nMy Queue :\n";
	MyQueue.print();


	cout << "size : " << MyQueue.size() << endl;
	cout << "front : " << MyQueue.front() << endl;
	cout << "back : " << MyQueue.back() << endl;

	MyQueue.pop();

	cout << "\nMy Queue after pop() :\n";
	MyQueue.print();

	//Extension #1
	cout << "\n Item(2) : " << MyQueue.GetItem(2) << endl;


	//Extension #2
	MyQueue.Reverse();
	cout << "\nQueue After Reverse :\n";
	MyQueue.print();

	//Extension #3
	MyQueue.UpdateItem(2, 600);

	cout << "\nQueue After Update Item (2):\n";
	MyQueue.print();

	//Extension #4

	MyQueue.InsertAfter(2, 700);
	cout << "\nQueue After Inserting 700 After Item (2):\n";
	MyQueue.print();

	//Extension #5

	MyQueue.InsertAtFront(1000);
	cout << "\nQueue After Inserting 1000 at front:\n";
	MyQueue.print();

	//Extension #6

	MyQueue.InsertAtBack(2000);
	cout << "\nQueue After Inserting 2000 at back:\n";
	MyQueue.print();



	//Extension #7

	MyQueue.clear();
	cout << "\nQueue After Clear():\n";
	MyQueue.print();


	cout << "\n\n\n------------------------------------------------------------------------\n";


	clsStack<int> MyStack;

	MyStack.push(10);
	MyStack.push(20);
	MyStack.push(30);
	MyStack.push(40);
	MyStack.push(50);

	cout << "\nStack Content:\n";	
	MyStack.print();

	cout << "\nStack Size : " << MyStack.size() << endl;
	cout << "\nStack Top : " << MyStack.Top() << endl;
	cout << "\nStack Bottom : " << MyStack.Bottom() << endl;

	MyStack.pop();

	cout << "\nStack Content after pop():\n";
	MyStack.print();



	//Extension #1
	cout << "\n Item(2) : " << MyStack.GetItem(2) << endl;


	//Extension #2
	MyStack.Reverse();
	cout << "\nStack After Reverse :\n";
	MyStack.print();

	//Extension #3
	MyStack.UpdateItem(2, 600);

	cout << "\nStack After Update Item (2):\n";
	MyStack.print();

	//Extension #4

	MyStack.InsertAfter(2, 700);
	cout << "\nStack After Inserting 700 After Item (2):\n";
	MyStack.print();

	//Extension #5

	MyStack.InsertAtFront(1000);
	cout << "\nStack After Inserting 1000 at top:\n";
	MyStack.print();

	//Extension #6

	MyStack.InsertAtBack(2000);
	cout << "\nStack After Inserting 2000 at Bottom:\n";
	MyStack.print();



	//Extension #7

	MyStack.clear();
	cout << "\nStack After Clear():\n";
	MyStack.print();


	cout << "\n\n\n------------------------------------------------------------------------\n";


	clsDynamicArray <int> MyDynamicArray(5);

	MyDynamicArray.setItem(0, 10);
	MyDynamicArray.setItem(1, 20);
	MyDynamicArray.setItem(2, 30);
	MyDynamicArray.setItem(3, 40);
	MyDynamicArray.setItem(4, 50);

	cout << "Is Empty? " << MyDynamicArray.IsEmpty() << endl;
	cout << "Size : " << MyDynamicArray.Size()<<endl;

	cout << "\nArray Item :\n";
	MyDynamicArray.PrintList();


	/*MyDynamicArray.Resize(2);

	cout << "\nArray Item After Resize to 2 :\n";
	MyDynamicArray.PrintList();*/

	/*MyDynamicArray.Resize(10);
	cout << "\nArray Item After Resize to 10 :\n";
	MyDynamicArray.PrintList();*/

	cout << "\n\nItem (2) : " << MyDynamicArray.GetItem(2) << endl;

	MyDynamicArray.Reverse();
	cout << "\nArray Item After Reverse:\n";
	MyDynamicArray.PrintList();


	MyDynamicArray.Clear();
	cout << "\nArray Item After Clear:\n";
	MyDynamicArray.PrintList();





	
	system("pause>0");
	return 0;
}
