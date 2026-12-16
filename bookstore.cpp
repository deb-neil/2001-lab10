#include "bookstore.h"
#include <iostream>
#include <iomanip>
#include <cassert>

Bookstore::Bookstore() {
	firstBook = nullptr;
	bookCount = 0;
}

BookstoreNeil::BookstoreNeil() {	//	Task #3
	numBooks = 0;
}

void Bookstore::showBooks() const {
	Book* walker = firstBook;
	cout << "---- Book List: ----" << endl;
	if (walker == nullptr) {
		cout << "No books in list" << endl;
		return;
	}
	while (walker != nullptr) {
		cout << "Book title: " << walker->title << " | Author: " << walker->author << " | Price: $ " << walker->price << endl << endl;
		walker = walker->next;
	}
}

void Bookstore::addFirstBook(string newTitle, string newAuthor, double newPrice) {
	Book* newBook = new Book;
	assert(newBook);

	newBook->title = newTitle;
	newBook->author = newAuthor;
	newBook->price = newPrice;
	newBook->next = firstBook;

	firstBook = newBook;
	bookCount++;
}

void Bookstore::addLastBook(string newTitle, string newAuthor, double newPrice) {
	Book* newBook = new Book;
	assert(newBook);

	newBook->title = newTitle;
	newBook->author = newAuthor;
	newBook->price = newPrice;
	newBook->next = nullptr;

	if (firstBook == nullptr) 
		firstBook = newBook;
	else {
		Book* walker = firstBook;

		while (walker->next != nullptr) {
			walker = walker->next;
		}
		walker->next = newBook;
	}
	bookCount++;
}

bool Bookstore::searchBook(string selectTitle) const {
	Book* walker = new Book;
	assert(walker);

	while (walker != nullptr) {
		if (walker->title == selectTitle) {
			return true;
		}
		walker = walker->next;
	}
	return false;
}

void Bookstore::removeLastBook() {
	//empty linked list
	if (firstBook == nullptr) {	
		cout << "The book list is empty." << endl;
		return;
	}
	//single node/book in list
	if (firstBook->next == nullptr) { 
		cout << "Deleting single node..." << endl;
		delete firstBook;
		firstBook = nullptr;
		bookCount--;
		return;
	}
	//multiple nodes/books in list
	else {	
		Book* walker = firstBook, * stalker = nullptr;
		while (walker->next != nullptr) {
			stalker = walker;
			walker = walker->next;
		}
		cout << "Deleting last node..." << endl;
		stalker->next = walker->next;
		delete walker;
		cout << "Your last book is " << stalker->title << endl;
		bookCount--;
	}
}

//	Task #1
void Bookstore::bookPriceAvg() {
	Book* walker = firstBook;
	double sumOfPrices = 0;
	int count = 0;

	while (walker->next != nullptr) {
		count++;
		sumOfPrices += walker->price;
		walker = walker->next;
	}
	double avgPrice = sumOfPrices / count;
	cout << fixed << setprecision(2) << "Bookstore listings average price of: $" << avgPrice  << endl;
}

//	Task #2
void Bookstore::insertBook(string newTitle, string newAuthor, double newPrice, int position) {
	Book* stalker = nullptr, * walker = firstBook;
	int count = 0;

	if (firstBook == nullptr) {
		cout << "Book list is empty" << endl;
		return;
	}
	if (position < 0 || position > bookCount) {
		cout << "Invalid position range, cannot add.";
		return;
	}
	while (walker != nullptr) {
		count++;
		stalker = walker;
		walker = walker->next;
		if (count = position)
			break;
	}
	Book* newBook = new Book;
	assert(newBook);

	newBook->title = newTitle;
	newBook->author = newAuthor;
	newBook->price = newPrice;
	newBook->next = walker;

	stalker->next = newBook;
	cout << "Book called " << newBook->title << " has been added at node position #" << count << endl;
}

void BookstoreNeil::addToStart(string newTitle, string newAuthor, double newPrice) {
	Bookstore::addFirstBook(newTitle, newAuthor, newPrice);
	numBooks++;
}

void BookstoreNeil::removeFromEnd() {
	Bookstore::removeLastBook();
	numBooks--;
}

Bookstore::~Bookstore() {
	Book* walker = firstBook;
	while (walker != nullptr) {
		Book* temp = walker;
		walker = walker->next;
		delete temp;
	}
	//firstBook = nullptr;
	bookCount = 0;
}