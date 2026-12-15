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
	~Bookstore();
	void addFirstBook(string /*title*/, string /*author*/, double /*price*/);
	void addLastBook(string /*title*/, string /*author*/, double /*price*/);
	bool searchBook(string /*title*/) const;
	void removeLastBook();
private:
	Book* firstBook;
	int bookCount;
};