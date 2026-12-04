#include "book.h"

int Book::count = 0;

Book::Book() {
    title = "";
    author = "";
    year = 0;
    count++;
}

Book::Book(string t, string a, int y) {
    title = t;
    author = a;
    year = y;
    count++;
}

Book::Book(const Book& o) {
    title = o.title;
    author = o.author;
    year = o.year;
    count++;
}

bool hasSameAuthor(Book& a, Book& b) {
    return a.author == b.author;
}

ostream& operator<<(ostream& os, Book& b) {
    os << b.title << ", " << b.author << ", " << b.year;
    return os;
}
