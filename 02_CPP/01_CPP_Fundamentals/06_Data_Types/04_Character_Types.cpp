#include <iostream>
using namespace std;

int main()
{
    // Character types
    char letter = 'A';
    wchar_t wideCharacter = L'B';
    char16_t unicode16 = u'C';
    char32_t unicode32 = U'D';

    cout << "Character Types in C++" << endl;
    cout << "----------------------" << endl;

    cout << "char: " << letter << endl;
    cout << "wchar_t size: " << sizeof(wchar_t) << " bytes" << endl;
    cout << "char16_t size: " << sizeof(char16_t) << " bytes" << endl;
    cout << "char32_t size: " << sizeof(char32_t) << " bytes" << endl;

    cout << "\nCharacter Codes:" << endl;

    cout << "A: " << static_cast<int>(letter) << endl;
    cout << "B: " << static_cast<int>(wideCharacter) << endl;
    cout << "C: " << static_cast<int>(unicode16) << endl;
    cout << "D: " << static_cast<int>(unicode32) << endl;

    return 0;
}
