#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book {
public:
    string title;
    bool available;

    Book(string t) {
        title = t;
        available = true;
    }
};

class Reader {
public:
    string name;
    vector<string> borrowedBooks;

    Reader(string n) {
        name = n;
    }
};

class Library {
private:
    vector<Book> books;
    vector<Reader> readers;

public:
    void addBook(string title) {
        books.push_back(Book(title));
    }

    void addReader(string name) {
        readers.push_back(Reader(name));
    }

    void searchBook(string title) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].title == title) {
                cout << "Kitap tabyldy: "
                     << title << endl;
                return;
            }
        }

        cout << "Kitap tabylmady!" << endl;
    }

    void borrowBook(string book, string reader) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].title == book &&
                books[i].available) {

                for (int j = 0; j < readers.size(); j++) {
                    if (readers[j].name == reader) {
                        books[i].available = false;

                        readers[j].borrowedBooks.push_back(book);

                        cout << reader << " kitap aldi: "
                             << book << endl;
                        return;
                    }
                }
            }
        }

        cout << "Kitap bos emes nemese oqyrman tabylmady!"
             << endl;
    }

    void returnBook(string book, string reader) {
        for (int i = 0; i < readers.size(); i++) {
            if (readers[i].name == reader) {

                for (int j = 0;
                     j < readers[i].borrowedBooks.size(); j++) {

                    if (readers[i].borrowedBooks[j] == book) {

                        readers[i].borrowedBooks.erase(
                            readers[i].borrowedBooks.begin() + j);

                        for (int k = 0; k < books.size(); k++) {
                            if (books[k].title == book) {
                                books[k].available = true;
                            }
                        }

                        cout << reader << " kitapty kaitardy: "
                             << book << endl;
                        return;
                    }
                }
            }
        }

        cout << "Kitap kaitaryl??dy!" << endl;
    }
};

int main() {
    Library library;

    library.addBook("C++ Programming");
    library.addBook("Java Basics");

    library.addReader("Amina");
    library.addReader("Ali");

    library.searchBook("C++ Programming");

    library.borrowBook("C++ Programming", "Amina");

    library.borrowBook("C++ Programming", "Ali");

    library.returnBook("C++ Programming", "Amina");

    library.borrowBook("C++ Programming", "Ali");

    return 0;
}
