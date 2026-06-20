#include "Perevantageny Operatorive.h"

int MyString::count = 0;

MyString::MyString() {
    length = 80;
    str = new char[length + 1];
    str[0] = '\0';
    count++;
}
MyString::MyString(int size) {
    length = size;
    str = new char[length + 1];
    str[0] = '\0';
    count++;
}
MyString::MyString(const char* s) {
    length = (int)strlen(s);
    str = new char[length + 1];
    strcpy(str, s);
    count++;
}
MyString::MyString(const MyString& obj) {
    length = obj.GetLength();
    str = new char[length + 1];
    strcpy(str, obj.GetStr());
    count++;
}
MyString::~MyString() {
    delete[] str;
    count--;
}

void MyString::Input() {
    char buf[256];
    cin.getline(buf, 256);
    delete[] str;
    length = (int)strlen(buf);
    str = new char[length + 1];
    strcpy(str, buf);
}
void MyString::Output() const {
    cout << str << endl;
}
void MyString::MyStrcpy(MyString& obj) {
    delete[] str;
    length = obj.GetLength();
    str = new char[length + 1];
    strcpy(str, obj.GetStr());
}
bool MyString::MyStrStr(const char* s) {
    return strstr(str, s) != nullptr;
}
int MyString::MyChr(char c) {
    for (int i = 0; i < length; i++)
        if (str[i] == c) return i;
    return -1;
}
int MyString::MyStrLen() const {
    return (int)strlen(str);
}
void MyString::MyStrCat(MyString& b) {
    char* temp = new char[length + b.GetLength() + 1];
    strcpy(temp, str);
    strcat(temp, b.GetStr());
    delete[] str;
    str = temp;
    length += b.GetLength();
}
void MyString::MyDelChr(char c) {
    int j = 0;
    for (int i = 0; i < length; i++)
        if (str[i] != c) str[j++] = str[i];
    str[j] = '\0';
    length = j;
}
int MyString::MyStrCmp(MyString& b) {
    int res = strcmp(str, b.GetStr());
    if (res < 0) return -1;
    if (res > 0) return 1;
    return 0;
}

void MyString::SetStr(const char* s) {
    delete[] str;
    length = (int)strlen(s);
    str = new char[length + 1];
    strcpy(str, s);
}
void MyString::SetLength(int len) {
    length = len;
}

char& MyString::operator[](int index) {
    return str[index];
}
void MyString::operator()() {
    Input();
}
MyString MyString::operator+(char c) {
    MyString temp(*this);
    char* newStr = new char[length + 2];
    strcpy(newStr, str);
    newStr[length] = c;
    newStr[length + 1] = '\0';
    temp.SetStr(newStr);
    delete[] newStr;
    temp.SetLength(length + 1);
    return temp;
}
MyString MyString::operator+(int n) {
    MyString temp(*this);
    char* newStr = new char[length + n + 1];
    strcpy(newStr, str);
    for (int i = length; i < length + n; i++)
        newStr[i] = '_';
    newStr[length + n] = '\0';
    temp.SetStr(newStr);
    delete[] newStr;
    temp.SetLength(length + n);
    return temp;
}
MyString& MyString::operator++() {
    *this = *this + 'X';
    return *this;
}
MyString MyString::operator++(int) {
    MyString temp(*this);
    *this = 'Y' + *this;
    return temp;
}
MyString& MyString::operator=(const MyString& obj) {
    if (this != &obj) {
        SetStr(obj.GetStr());
        SetLength(obj.GetLength());
    }
    return *this;
}
int MyString::GetCount() {
    return count;
}

MyString operator+(char c, const MyString& obj) {
    MyString temp;
    int newLen = obj.GetLength() + 1;
    temp.SetLength(newLen);

    char* newStr = new char[newLen + 1];
    newStr[0] = c;
    strcpy(newStr + 1, obj.GetStr());
    temp.SetStr(newStr);
    delete[] newStr;

    return temp;
}
MyString operator+(int n, const MyString& obj) {
    MyString temp;
    int newLen = obj.GetLength() + n;
    temp.SetLength(newLen);

    char* newStr = new char[newLen + 1];
    for (int i = 0; i < n; i++) newStr[i] = '-';
    strcpy(newStr + n, obj.GetStr());
    temp.SetStr(newStr);
    delete[] newStr;

    return temp;
}
ostream& operator<<(ostream& os, const MyString& obj) {
    os << obj.GetStr();
    return os;
}
istream& operator>>(istream& is, MyString& obj) {
    char buf[256];
    is.getline(buf, 256);
    obj.SetStr(buf);
    return is;
}
