#include "book.h"

int main() {
    Book b1;
    Book b2("Tygrolovy", "Ivan Bagryanyi", 1944);
    Book b3(b2);

    b1.setTitle("Sad");
    b1.setAuthor("Ivan Bagryanyi");
    b1.setYear(1950);

    cout << b1 << endl;
    cout << b2 << endl;
    cout << b3 << endl;
    cout << b1.getTitle() << endl;

    if (hasSameAuthor(b1, b2)) {
        cout << "Same author" << endl;
    }
    cout << "Books: " << Book::getCount() << endl;
    return 0;
}
