#pragma once
#include <string>
#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
    int year;
    static int count;
public:
    Book();
    Book(string t, string a, int y);
    Book(const Book& o);

    string getTitle() { return title; }
    string getAuthor() { return author; }
    int getYear() { return year; }
    void setTitle(string t) { title = t; }
    void setAuthor(string a) { author = a; }
    void setYear(int y) { year = y; }

    static int getCount() { return count; }

    friend bool hasSameAuthor(Book& a, Book& b);
    friend ostream& operator<<(ostream& os, Book& b);
};
