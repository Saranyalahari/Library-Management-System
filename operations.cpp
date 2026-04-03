#include "operations.h"
#include "fileHandler.h"

using namespace std;

// Add Book
void addBook(vector<Library> &lib) {
    Library b;
    b.input();
    lib.push_back(b);
    saveToFile(lib);
    cout << "Book Added Successfully!\n";
}

// Display Books
void displayBooks(vector<Library> &lib) {
    if (lib.empty()) {
        cout << "No books available\n";
        return;
    }

    for (auto &b : lib) {
        b.display();
        cout << "\n----------------------";
    }
}

// Search Book
void searchBook(vector<Library> &lib) {
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;

    for (auto &b : lib) {
        if (b.id == id) {
            cout << "Book Found:\n";
            b.display();
            return;
        }
    }

    cout << "Book not found\n";
}

// Delete Book
void deleteBook(vector<Library> &lib) {
    int id;
    cout << "Enter Book ID to delete: ";
    cin >> id;

    for (int i = 0; i < lib.size(); i++) {
        if (lib[i].id == id) {
            lib.erase(lib.begin() + i);
            saveToFile(lib);
            cout << "Book Deleted\n";
            return;
        }
    }

    cout << "Book not found\n";
}