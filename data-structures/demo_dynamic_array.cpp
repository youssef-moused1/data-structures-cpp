#include <iostream>
#include "clsDynamicArray.h"

using namespace std;

int main()
{
    cout << "==============================\n";
    cout << "     clsDynamicArray Test\n";
    cout << "==============================\n";
    cout << "Functions:\n";
    cout << "  SetItem(idx, val)      : Set value at index\n";
    cout << "  GetItem(idx)           : Get value at index\n";
    cout << "  Resize(newSize)        : Resize the array\n";
    cout << "  Reverse()              : Reverse the array\n";
    cout << "  DeleteItemAt(idx)      : Delete element at index\n";
    cout << "  DeleteFirstItem()      : Delete the first element\n";
    cout << "  DeleteLastItem()       : Delete the last element\n";
    cout << "  Find(val)              : Find index by value\n";
    cout << "  DeleteItem(val)        : Delete element by value\n";
    cout << "  InsertAt(idx, val)     : Insert element at index\n";
    cout << "  InsertAtBeginning(val) : Insert element at the start\n";
    cout << "  InsertBefore(idx, val) : Insert element before index\n";
    cout << "  InsertAfter(idx, val)  : Insert element after index\n";
    cout << "  InsertAtEnd(val)       : Insert element at the end\n";
    cout << "  Size()                 : Return number of elements\n";
    cout << "  IsEmpty()              : Check if array is empty\n";
    cout << "  Clear()                : Remove all elements\n";
    cout << "  PrintList()            : Print all elements\n";

    clsDynamicArray<int> MyArr(5);

    cout << "\n------------------------------\n";
    cout << "Initial State\n";
    cout << "Is Empty : " << MyArr.IsEmpty() << "\n";
    cout << "Size     : " << MyArr.Size() << "\n";

    MyArr.SetItem(0, 10);
    MyArr.SetItem(1, 20);
    MyArr.SetItem(2, 30);
    MyArr.SetItem(3, 40);
    MyArr.SetItem(4, 50);

    cout << "\n------------------------------\n";
    cout << "After SetItem\n";
    cout << "Array    : ";
    MyArr.PrintList();
    cout << "Size     : " << MyArr.Size() << "\n";

    MyArr.InsertAtBeginning(5);
    MyArr.InsertAtEnd(60);
    MyArr.InsertBefore(2, 15);
    MyArr.InsertAfter(3, 25);

    cout << "\n------------------------------\n";
    cout << "After Insertions\n";
    cout << "Array    : ";
    MyArr.PrintList();
    cout << "Size     : " << MyArr.Size() << "\n";

    int FoundIdx = MyArr.Find(30);

    cout << "\n------------------------------\n";
    cout << "Find, GetItem & Resize\n";
    cout << "Find(30) : " << FoundIdx << "\n";
    cout << "Item(2)  : " << MyArr.GetItem(2) << "\n";
    MyArr.Resize(8);
    cout << "After Resize(8), Size : " << MyArr.Size() << "\n";
    MyArr.Resize(6);
    cout << "After Resize(6), Size : " << MyArr.Size() << "\n";
    cout << "Array    : ";
    MyArr.PrintList();

    MyArr.Reverse();

    cout << "\n------------------------------\n";
    cout << "After Reverse()\n";
    cout << "Array    : ";
    MyArr.PrintList();

    MyArr.DeleteItemAt(1);
    MyArr.DeleteFirstItem();
    MyArr.DeleteLastItem();
    MyArr.DeleteItem(30);

    cout << "\n------------------------------\n";
    cout << "After Deletions\n";
    cout << "Array    : ";
    MyArr.PrintList();
    cout << "Size     : " << MyArr.Size() << "\n";

    MyArr.Clear();

    cout << "\n------------------------------\n";
    cout << "After Clear()\n";
    cout << "Size     : " << MyArr.Size() << "\n";
    cout << "Is Empty : " << MyArr.IsEmpty() << "\n";

    system("pause>0");
    return 0;
}
