#include "Perevantageny Operatorive.h"
#include <iostream>
using namespace std;

int main() {
    MyString a("Hello");
    MyString b("World");

    cout << "a: " << a << endl;
    cout << "b: " << b << endl;

    a.MyStrCat(b);
    cout << "Concat a+b: " << a << endl;

    cout << "Search 'lo' in a: " << (a.MyStrStr("lo") ? "Found" : "Not found") << endl;
    cout << "Index of 'o': " << a.MyChr('o') << endl;
    cout << "Length of a: " << a.MyStrLen() << endl;

    a.MyDelChr('l');
    cout << "After deleting 'l': " << a << endl;

    cout << "Compare a and b: " << a.MyStrCmp(b) << endl;

    MyString c = a + '!';
    cout << "a + '!': " << c << endl;

    MyString d = '>' + a;
    cout << "'>' + a: " << d << endl;

    MyString e = a + 5;
    cout << "a + 5: " << e << endl;

    MyString f = 3 + a;
    cout << "3 + a: " << f << endl;

    ++a;
    cout << "++a: " << a << endl;

    a++;
    cout << "a++: " << a << endl;

    cout << "Enter new string for b: ";
    cin >> b;
    cout << "b after input: " << b << endl;

    cout << "Number of objects: " << MyString::GetCount() << endl;

    return 0;
}