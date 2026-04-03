#include <iostream>
#include <vector>
#include "Library.h"
#include "operations.h"
#include "fileHandler.h"

using namespace std;

int main() {
    vector<Library> lib;

    loadFromFile(lib);

    int choice;

    while (true) {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Delete Book\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(lib); break;
            case 2: displayBooks(lib); break;
            case 3: searchBook(lib); break;
            case 4: deleteBook(lib); break;
            case 5: exit(0);
            default: cout << "Invalid choice\n";
        }
    }
}