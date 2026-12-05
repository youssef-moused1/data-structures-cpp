#include <iostream>
#include "clsDblLinkedList.h" 

using namespace std;

int main()
{
    cout << "==============================\n";
    cout << "    clsDblLinkedList Test\n";
    cout << "==============================\n";
    cout << "Functions:\n";
    cout << "  InsertAtBeginning(val) : Insert element at the start\n";
    cout << "  InsertAtEnd(val)       : Insert element at the end\n";
    cout << "  InsertAfter(node/idx)  : Insert element after a node or index\n";
    cout << "  Find(val)              : Find node pointer by value\n";
    cout << "  GetNode(idx)           : Get node pointer at index\n";
    cout << "  GetItem(idx)           : Get value at index\n";
    cout << "  UpdateItem(idx, val)   : Update value at index\n";
    cout << "  Reverse()              : Reverse the list\n";
    cout << "  DeleteNode(node)       : Delete a specific node\n";
    cout << "  DeleteFirstNode()      : Delete the first node\n";
    cout << "  DeleteLastNode()       : Delete the last node\n";
    cout << "  Size()                 : Return number of elements\n";
    cout << "  IsEmpty()              : Check if list is empty\n";
    cout << "  Clear()                : Remove all elements\n";
    cout << "  PrintList()            : Print all elements\n";

    clsDblLinkedList<int> MyList;

    cout << "\n------------------------------\n";
    cout << "Initial State\n";
    cout << "Is Empty : " << MyList.IsEmpty() << "\n";
    cout << "Size     : " << MyList.Size() << "\n";

    MyList.InsertAtBeginning(30);
    MyList.InsertAtBeginning(20);
    MyList.InsertAtBeginning(10);
    MyList.InsertAtEnd(40);
    MyList.InsertAtEnd(50);

    cout << "\n------------------------------\n";
    cout << "After InsertAtBeginning & InsertAtEnd\n";
    cout << "List     : ";
    MyList.PrintList();
    cout << "Size     : " << MyList.Size() << "\n";

    clsDblLinkedList<int>::Node* N = MyList.Find(30);
    if (N != NULL)
    {
        MyList.InsertAfter(N, 35);
    }
    MyList.InsertAfter(1, 25);

    cout << "\n------------------------------\n";
    cout << "After Find(30) & InsertAfter\n";
    cout << "Found    : " << (N != NULL ? N->value : -1) << "\n";
    cout << "List     : ";
    MyList.PrintList();

    clsDblLinkedList<int>::Node* Node2 = MyList.GetNode(2);

    cout << "\n------------------------------\n";
    cout << "GetNode, GetItem & UpdateItem\n";
    cout << "Node(2)  : " << (Node2 != NULL ? Node2->value : -1) << "\n";
    cout << "Item(2)  : " << MyList.GetItem(2) << "\n";
    MyList.UpdateItem(2, 250);
    cout << "List     : ";
    MyList.PrintList();

    MyList.Reverse();

    cout << "\n------------------------------\n";
    cout << "After Reverse()\n";
    cout << "List     : ";
    MyList.PrintList();

    clsDblLinkedList<int>::Node* DelN = MyList.Find(250);
    MyList.DeleteNode(DelN);
    MyList.DeleteFirstNode();
    MyList.DeleteLastNode();

    cout << "\n------------------------------\n";
    cout << "After Deletions\n";
    cout << "List     : ";
    MyList.PrintList();
    cout << "Size     : " << MyList.Size() << "\n";

    MyList.Clear();

    cout << "\n------------------------------\n";
    cout << "After Clear()\n";
    cout << "Size     : " << MyList.Size() << "\n";
    cout << "Is Empty : " << MyList.IsEmpty() << "\n";

    system("pause>0");
    return 0;
}
