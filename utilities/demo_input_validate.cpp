#include <iostream>
#include <string>
#include "clsInputValidate.h"
#include "clsDate.h"

using namespace std;

int main()
{
    cout << "=========================================\n";
    cout << "     CLSINPUTVALIDATE DEMONSTRATION      \n";
    cout << "=========================================\n";

    // 1. Test IsNumberBetween
    cout << "\n-----------------------------------------\n";
    cout << " [ Test IsNumberBetween ]\n";
    cout << "-----------------------------------------\n";
    
    if (clsInputValidate::IsNumberBetween(5, 1, 10))
        cout << "5 is between 1 and 10 (Yes)\n";
    else
        cout << "5 is between 1 and 10 (No)\n";

    if (clsInputValidate::IsNumberBetween(15.5, 10.0, 20.0))
        cout << "15.5 is between 10.0 and 20.0 (Yes)\n";
    else
        cout << "15.5 is between 10.0 and 20.0 (No)\n";

    // 2. Test Reading Valid Numbers
    cout << "\n-----------------------------------------\n";
    cout << " [ Test Reading Numbers from User ]\n";
    cout << "-----------------------------------------\n";
    
    // cout << "Please enter an integer number: ";
    // int Num = clsInputValidate::ReadIntNumber();
    // cout << "You entered: " << Num << endl;

    cout << "Please enter an integer number between 1 and 5: \n";
    int RangeNum = clsInputValidate::ReadIntNumberBetween(1, 5);
    cout << "Valid number entered: " << RangeNum << endl;

    // 3. Test Date Validation & IsDateBetween
    cout << "\n-----------------------------------------\n";
    cout << " [ Test Date Validations ]\n";
    cout << "-----------------------------------------\n";

    clsDate Date1(15, 11, 2026);
    clsDate DateFrom(1, 1, 2026);
    clsDate DateTo(31, 12, 2026);

    cout << "Date 1: " << Date1.DateToString() << endl;
    
    if (clsInputValidate::IsValidDate(Date1))
        cout << "Date1 is a valid date.\n";
    else
        cout << "Date1 is NOT a valid date.\n";

    if (clsInputValidate::IsDateBetween(Date1, DateFrom, DateTo))
        cout << "Date1 is between DateFrom and DateTo (Yes)\n";
    else
        cout << "Date1 is between DateFrom and DateTo (No)\n";

    cout << "\n=========================================\n";
    cout << "           END OF DEMONSTRATION          \n";
    cout << "=========================================\n";

    system("pause>0");
    return 0;
}
