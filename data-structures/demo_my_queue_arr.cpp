#include <iostream>
#include "clsMyQueueArr.h"

using namespace std;

int main()
{
    cout << "==============================\n";
    cout << "      clsMyQueueArr Test\n";
    cout << "==============================\n";
    cout << "Core Functions:\n";
    cout << "  push(Item)     : Add item at the back\n";
    cout << "  pop()          : Remove item from the front\n";
    cout << "  Print()        : Print queue elements\n";
    cout << "  Size()         : Return number of elements\n";
    cout << "  IsEmpty()      : Check if queue is empty\n";
    cout << "  front()        : Get first element\n";
    cout << "  back()         : Get last element\n\n";
    cout << "Extensions:\n";
    cout << "  GetItem(idx)   : Get element at index\n";
    cout << "  Reverse()      : Reverse queue order\n";
    cout << "  UpdateItem()   : Update value at index\n";
    cout << "  InsertAfter()  : Insert new item after index\n";
    cout << "  InsertAtFront(): Insert item at the front\n";
    cout << "  InsertAtBack() : Insert item at the back\n";
    cout << "  Clear()        : Remove all elements\n";

    clsMyQueueArr<int> MyQueue;

    cout << "\n------------------------------\n";
    cout << "Is Empty : " << MyQueue.IsEmpty() << "\n";
    cout << "Size     : " << MyQueue.Size() << "\n";

    MyQueue.push(10);
    MyQueue.push(20);
    MyQueue.push(30);
    MyQueue.push(40);
    MyQueue.push(50);

    cout << "\n------------------------------\n";
    cout << "After push(10 -> 50)\n";
    cout << "Queue    : ";
    MyQueue.Print();
    cout << "Size     : " << MyQueue.Size() << "\n";
    cout << "Front    : " << MyQueue.front() << "\n";
    cout << "Back     : " << MyQueue.back() << "\n";

    MyQueue.pop();

    cout << "\n------------------------------\n";
    cout << "After pop()\n";
    cout << "Queue    : ";
    MyQueue.Print();
    cout << "Front    : " << MyQueue.front() << "\n";
    cout << "Size     : " << MyQueue.Size() << "\n";

    cout << "\n------------------------------\n";
    cout << "Item(2)  : " << MyQueue.GetItem(2) << "\n";
    MyQueue.UpdateItem(2, 300);
    cout << "After UpdateItem(2, 300)\n";
    cout << "Queue    : ";
    MyQueue.Print();

    MyQueue.InsertAfter(1, 250);
    MyQueue.InsertAtFront(5);
    MyQueue.InsertAtBack(60);

    cout << "\n------------------------------\n";
    cout << "After InsertAfter, InsertAtFront & InsertAtBack\n";
    cout << "Queue    : ";
    MyQueue.Print();
    cout << "Front    : " << MyQueue.front() << "\n";
    cout << "Back     : " << MyQueue.back() << "\n";

    MyQueue.Reverse();

    cout << "\n------------------------------\n";
    cout << "After Reverse()\n";
    cout << "Queue    : ";
    MyQueue.Print();

    MyQueue.Clear();

    cout << "\n------------------------------\n";
    cout << "After Clear()\n";
    cout << "Size     : " << MyQueue.Size() << "\n";
    cout << "Is Empty : " << MyQueue.IsEmpty() << "\n";

    system("pause>0");
    return 0;
}
