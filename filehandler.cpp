#include "fileHandler.h"
#include <fstream>
#include <limits>   // ⭐ important for ignore

using namespace std;

// Save data to file
void saveToFile(vector<Library> &lib) {
    ofstream file("library.txt");

    for (auto &b : lib) {
        file << b.id << endl;
        file << b.name << endl;
        file << b.author << endl;
        file << b.student << endl;
        file << b.price << endl;
        file << b.pages << endl;
    }

    file.close();
}

// Load data from file
void loadFromFile(vector<Library> &lib) {
    ifstream file("library.txt");
    if (!file) return;

    Library b;

    while (file >> b.id) {
        // ⭐ FIX: clear buffer properly
        file.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(file, b.name);
        getline(file, b.author);
        getline(file, b.student);

        file >> b.price;
        file >> b.pages;

        // ⭐ FIX again after >> input
        file.ignore(numeric_limits<streamsize>::max(), '\n');

        lib.push_back(b);
    }

    file.close();
}