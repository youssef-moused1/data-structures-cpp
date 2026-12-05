#include <iostream>
#include "clsDate.h"

using namespace std;

int main()
{
    // 1. Initial Setup & Basic Display
    clsDate Date1; // تاريخ النهاردة (System Date)
    cout << "=========================================\n";
    cout << "       CLSDATE CLASS DEMONSTRATION       \n";
    cout << "=========================================\n";
    cout << " Today's Date (Default)  : ";
    Date1.Print();

    clsDate Date2(15, 11, 2026); // تاريخ مخصص
    cout << " Custom Date             : " << Date2.DateToString() << endl;

    // 2. Year Analysis & Leap Year
    cout << "\n-----------------------------------------\n";
    cout << " [ Year Analysis & Leap Year Tests ]\n";
    cout << "-----------------------------------------\n";
    cout << " Is Leap Year (2026)?    : " << (clsDate::isLeapYear(2026) ? "Yes" : "No") << endl;
    cout << " Number of Days in Year  : " << Date1.NumberOfDaysInAYear() << endl;
    cout << " Number of Hours in Year : " << Date1.NumberOfHoursInAYear() << endl;

    // 3. Calendar Printing
    cout << "\n-----------------------------------------\n";
    cout << " [ Calendar Operations ]\n";
    cout << "-----------------------------------------\n";
    cout << " Printing Calendar for November 2026:\n";
    clsDate::PrintMonthCalendar(11, 2026);

    // 4. Date Comparisons
    cout << "\n-----------------------------------------\n";
    cout << " [ Date Comparisons ]\n";
    cout << "-----------------------------------------\n";
    clsDate Date3(1, 1, 2026);
    clsDate Date4(31, 12, 2026);

    cout << " Date 3                  : " << Date3.DateToString() << endl;
    cout << " Date 4                  : " << Date4.DateToString() << endl;
    cout << " Is Date 3 Before Date 4?: " << (clsDate::IsDate1BeforeDate2(Date3, Date4) ? "True" : "False") << endl;

    // 5. Increasing and Decreasing Dates
    cout << "\n-----------------------------------------\n";
    cout << " [ Date Manipulations (Add & Decrease) ]\n";
    cout << "-----------------------------------------\n";
    
    clsDate Date5(1, 1, 2026);
    cout << " Original Date           : " << Date5.DateToString() << endl;
    
    Date5.AddOneDay();
    cout << " After Adding One Day    : " << Date5.DateToString() << endl;

    Date5.IncreaseDateByXDays(10);
    cout << " After Adding 10 Days    : " << Date5.DateToString() << endl;

    Date5.DecreaseDateByOneWeek();
    cout << " After Decreasing 1 Week : " << Date5.DateToString() << endl;

    // 6. Difference in Days & Age
    cout << "\n-----------------------------------------\n";
    cout << " [ Differences & Age Calculation ]\n";
    cout << "-----------------------------------------\n";
    clsDate BirthDate(1, 1, 2000);
    cout << " Birth Date              : " << BirthDate.DateToString() << endl;
    cout << " Age in Days (approx)    : " << BirthDate.CalculateMyAgeInDays(BirthDate) << " days" << endl;

    cout << "\n=========================================\n";
    cout << "           END OF DEMONSTRATION          \n";
    cout << "=========================================\n";

    return 0;
}
