#pragma once
#include <string>

using namespace std;

struct Book {
	string title, author;
	double price;
	Book* next;
};

class Bookstore {	
public: 
	Bookstore();
	void addFirstBook(string /*title*/, string /*author*/, double /*price*/);
private:
	Book* firstBook;
	int bookCount;
};