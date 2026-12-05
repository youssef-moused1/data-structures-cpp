#include <iostream>
#include <string>
#include "clsMyString.h" // تأكد إن اسم الملف مطابق لملف الهيدر عندك

using namespace std;

void PrintHeader(string Title)
{
    cout << "\n========================================\n";
    cout << "   " << Title << "\n";
    cout << "========================================\n";
}

int main()
{
    clsMyString S1;

    PrintHeader("Set Values");

    S1.Value = "Mohammed";
    cout << "Value 1 : " << S1.Value << endl;

    S1.Value = "Mohammed2";
    cout << "Value 2 : " << S1.Value << endl;

    S1.Value = "Mohammed3";
    cout << "Value 3 : " << S1.Value << endl;

    S1.Value = "Mohammed4";
    cout << "Value 4 : " << S1.Value << endl;

    PrintHeader("Undo Operations");

    S1.Undo();
    cout << "Undo 1  -> " << S1.Value << endl;

    S1.Undo();
    cout << "Undo 2  -> " << S1.Value << endl;

    S1.Undo();
    cout << "Undo 3  -> " << S1.Value << endl;

    S1.Undo();
    cout << "Undo 4  -> " << S1.Value << endl;

    // محاولة Undo والـ stack فاضي
    S1.Undo();
    cout << "Undo 5 (Empty Stack) -> " << S1.Value << endl;

    PrintHeader("Redo Operations");

    S1.Redo();
    cout << "Redo 1  -> " << S1.Value << endl;

    S1.Redo();
    cout << "Redo 2  -> " << S1.Value << endl;

    S1.Redo();
    cout << "Redo 3  -> " << S1.Value << endl;

    S1.Redo();
    cout << "Redo 4  -> " << S1.Value << endl;

    // محاولة Redo والـ stack فاضي
    S1.Redo();
    cout << "Redo 5 (Empty Stack) -> " << S1.Value << endl;

    cout << "\n========================================\n";
    system("pause>0");
    return 0;
}
