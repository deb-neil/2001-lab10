#include "bookstore.h"
#include <iostream>
#include <cassert>

Bookstore::Bookstore() {
	firstBook = nullptr;
	bookCount = 0;
}

void Bookstore::addFirstBook(string newTitle, string newAuthor, double newPrice) {
	Book* newBook = new Book;

	newBook->title = newTitle;
	newBook->author = newAuthor;
	newBook->price = newPrice;
	newBook->next = firstBook;

	firstBook = newBook;
	bookCount++;
}

void Bookstore::addLastBook(string newTitle, string newAuthor, double newPrice) {
	Book* newBook = new Book;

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
		cout << "Your first book is now " << firstBook << endl;
		return;
	}
	//multiple nodes/books in list
	else {	
		Book* stalker = firstBook;
		Book* walker = firstBook;
		while (walker != nullptr) {
			stalker = walker;
			walker = walker->next;
		}
		stalker->next = walker->next;
		delete walker;
	}

	Bookstore::~Bookstore() {
		Book* walker = firstBook;

		while (walker != nullptr) {
			Book* temp = walker;
			walker = walker->next;
			delete temp;
		}
		firstBook = nullptr;
		bookCount = 0;
	}
}