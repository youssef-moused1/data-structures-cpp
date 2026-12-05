#include <iostream>
#include "clsMyStackArr.h"

using namespace std;

int main()
{
    cout << "==============================\n";
    cout << "      clsMyStackArr Test\n";
    cout << "==============================\n";
    cout << "Core Functions:\n";
    cout << "  push(Item)     : Add item at the top\n";
    cout << "  pop()          : Remove item from the top\n";
    cout << "  Print()        : Print stack elements\n";
    cout << "  Size()         : Return number of elements\n";
    cout << "  IsEmpty()      : Check if stack is empty\n";
    cout << "  Top()          : Get top element\n";
    cout << "  Bottom()       : Get bottom element\n\n";
    cout << "Extensions:\n";
    cout << "  GetItem(idx)   : Get element at index\n";
    cout << "  Reverse()      : Reverse stack order\n";
    cout << "  UpdateItem()   : Update value at index\n";
    cout << "  InsertAfter()  : Insert new item after index\n";
    cout << "  InsertAtFront(): Insert item at the front\n";
    cout << "  InsertAtBack() : Insert item at the back\n";
    cout << "  Clear()        : Remove all elements\n";

    clsMyStackArr<int> MyStack;

    cout << "\n------------------------------\n";
    cout << "Initial State\n";
    cout << "Is Empty : " << MyStack.IsEmpty() << "\n";
    cout << "Size     : " << MyStack.Size() << "\n";

    MyStack.push(10);
    MyStack.push(20);
    MyStack.push(30);
    MyStack.push(40);
    MyStack.push(50);

    cout << "\n------------------------------\n";
    cout << "After push(10 -> 50)\n";
    cout << "Stack    : ";
    MyStack.Print();
    cout << "Size     : " << MyStack.Size() << "\n";
    cout << "Top      : " << MyStack.Top() << "\n";
    cout << "Bottom   : " << MyStack.Bottom() << "\n";

    MyStack.pop();

    cout << "\n------------------------------\n";
    cout << "After pop()\n";
    cout << "Stack    : ";
    MyStack.Print();
    cout << "Top      : " << MyStack.Top() << "\n";
    cout << "Size     : " << MyStack.Size() << "\n";

    cout << "\n------------------------------\n";
    cout << "Item(2)  : " << MyStack.GetItem(2) << "\n";
    MyStack.UpdateItem(2, 300);
    cout << "After UpdateItem(2, 300)\n";
    cout << "Stack    : ";
    MyStack.Print();

    MyStack.InsertAfter(1, 250);
    MyStack.InsertAtFront(5);
    MyStack.InsertAtBack(60);

    cout << "\n------------------------------\n";
    cout << "After InsertAfter, InsertAtFront & InsertAtBack\n";
    cout << "Stack    : ";
    MyStack.Print();
    cout << "Top      : " << MyStack.Top() << "\n";
    cout << "Bottom   : " << MyStack.Bottom() << "\n";

    MyStack.Reverse();

    cout << "\n------------------------------\n";
    cout << "After Reverse()\n";
    cout << "Stack    : ";
    MyStack.Print();

    MyStack.Clear();

    cout << "\n------------------------------\n";
    cout << "After Clear()\n";
    cout << "Size     : " << MyStack.Size() << "\n";
    cout << "Is Empty : " << MyStack.IsEmpty() << "\n";

    system("pause>0");
    return 0;
}
