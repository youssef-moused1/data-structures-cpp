#include <iostream>
#include <string>
#include "clsUtil.h"
#include "clsDate.h"

using namespace std;

int main()
{
    // 1. Initial Setup
    clsUtil::Srand();

    cout << "=========================================\n";
    cout << "       CLSUTIL CLASS DEMONSTRATION       \n";
    cout << "=========================================\n";

    // 2. Random & Key Generation Tests
    cout << "\n-----------------------------------------\n";
    cout << " [ Random & Key Generation Tests ]\n";
    cout << "-----------------------------------------\n";
    cout << " Random Number (1 to 10) : " << clsUtil::RandomNumber(1, 10) << endl;
    cout << " Random Character        : " << clsUtil::GetRandomCharacter(clsUtil::CapitalLetter) << endl;
    cout << " Random Word (8 chars)   : " << clsUtil::GenerateWord(clsUtil::MixChars, 8) << endl;
    cout << " Generated Key           : " << clsUtil::GenerateKey(clsUtil::MixChars) << endl;

    cout << "\n Generating 3 Keys:\n";
    clsUtil::GenerateKeys(3, clsUtil::MixChars);

    // 3. Swap Tests
    cout << "\n-----------------------------------------\n";
    cout << " [ Overloaded Swap Tests ]\n";
    cout << "-----------------------------------------\n";
    int x = 10, y = 20;
    cout << " Before Swap (Int)       : x = " << x << ", y = " << y << endl;
    clsUtil::Swap(x, y);
    cout << " After Swap (Int)        : x = " << x << ", y = " << y << endl;

    string s1 = "Ali", s2 = "Ahmed";
    cout << " Before Swap (String)    : s1 = " << s1 << ", s2 = " << s2 << endl;
    clsUtil::Swap(s1, s2);
    cout << " After Swap (String)     : s1 = " << s1 << ", s2 = " << s2 << endl;

    clsDate d1(1, 10, 2026), d2(1, 1, 2026);
    cout << " Before Swap (Dates)     : " << d1.DateToString() << " | " << d2.DateToString() << endl;
    clsUtil::Swap(d1, d2);
    cout << " After Swap (Dates)      : " << d1.DateToString() << " | " << d2.DateToString() << endl;

    // 4. Array Filling & Shuffling Tests
    cout << "\n-----------------------------------------\n";
    cout << " [ Array Operations (Fill & Shuffle) ]\n";
    cout << "-----------------------------------------\n";

    int Arr1[5];
    clsUtil::FillArrayWithRandomNumbers(Arr1, 5, 1, 100);
    cout << " Array filled with random numbers: ";
    for (int i = 0; i < 5; i++) cout << Arr1[i] << " ";
    cout << endl;

    clsUtil::ShuffleArray(Arr1, 5);
    cout << " Array after shuffle             : ";
    for (int i = 0; i < 5; i++) cout << Arr1[i] << " ";
    cout << endl;

    // 5. Encryption & Decryption Tests
    cout << "\n-----------------------------------------\n";
    cout << " [ Encryption & Decryption Tests ]\n";
    cout << "-----------------------------------------\n";

    string Text = "Youssef Moused";
    short EncryptionKey = 2;
    string TextAfterEncryption = clsUtil::EncryptText(Text, EncryptionKey);
    string TextAfterDecryption = clsUtil::DecryptText(TextAfterEncryption, EncryptionKey);

    cout << " Text Before Encryption  : " << Text << endl;
    cout << " Text After Encryption   : " << TextAfterEncryption << endl;
    cout << " Text After Decryption   : " << TextAfterDecryption << endl;

    cout << "\n=========================================\n";
    cout << "           END OF DEMONSTRATION          \n";
    cout << "=========================================\n";

    system("pause>0");
    return 0;
}
