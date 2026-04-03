#include "Library.h"
#include <limits>   // ⭐ important

using namespace std;

void Library::input() {
    cout << "Enter Book ID: ";
    cin >> id;

    // ⭐ clear buffer before getline
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Book Name: ";
    getline(cin, name);

    cout << "Enter Author Name: ";
    getline(cin, author);

    cout << "Enter Student Name: ";
    getline(cin, student);

    cout << "Enter Price: ";
    cin >> price;

    cout << "Enter Pages: ";
    cin >> pages;

    // ⭐ optional: clear buffer after numeric input
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void Library::display() {
    cout << "\nID: " << id;
    cout << "\nName: " << name;
    cout << "\nAuthor: " << author;
    cout << "\nStudent: " << student;
    cout << "\nPrice: " << price;
    cout << "\nPages: " << pages << endl;
}