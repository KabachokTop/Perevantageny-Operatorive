#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class MyString {
    char* str;
    int length;
    static int count;
public:
    MyString();
    MyString(int size);
    MyString(const char* s);
    MyString(const MyString& obj);
    ~MyString();

    void Input();
    void Output() const;
    void MyStrcpy(MyString& obj);
    bool MyStrStr(const char* s);
    int MyChr(char c);
    int MyStrLen() const;
    void MyStrCat(MyString& b);
    void MyDelChr(char c);
    int MyStrCmp(MyString& b);

    const char* GetStr() const { return str; }
    int GetLength() const { return length; }
    void SetStr(const char* s);
    void SetLength(int len);

    char& operator[](int index);
    void operator()();
    MyString operator+(char c);
    MyString operator+(int n);
    MyString& operator++();
    MyString operator++(int);
    MyString& operator=(const MyString& obj);

    static int GetCount();
};

MyString operator+(char c, const MyString& obj);
MyString operator+(int n, const MyString& obj);
ostream& operator<<(ostream& os, const MyString& obj);
istream& operator>>(istream& is, MyString& obj);
