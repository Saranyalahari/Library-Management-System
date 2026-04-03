#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
using namespace std;

class Library {
public:
    int id;
    string name, author, student;
    int price, pages;

    void input();
    void display();
};

#endif