#pragma once
#include <string>

using namespace std;

struct Book {
	string title, author;
	double price = 0;
	Book* next = NULL;
};

class Bookstore {	
public: 
	Bookstore();
	~Bookstore();
	void showBooks() const;
	void addFirstBook(string /*title*/, string /*author*/, double /*price*/);
	void addLastBook(string /*title*/, string /*author*/, double /*price*/);
	bool searchBook(string /*title*/) const;
	void removeLastBook();
	void bookPriceAvg(); //	Task #1
	void insertBook(string /*title*/, string /*author*/, double /*price*/, int /*position*/);	//	Task #2
	
private:
	Book* firstBook;
	int bookCount;
};

class BookstoreNeil : Bookstore {	//	Task #3
public:
	BookstoreNeil();
	void addToStart(string /*title*/, string /*author*/, double /*price*/);
	void removeFromEnd();
private: 
	int numBooks;
};