#include "bookstore.h"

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

	bookCount++;
}

void Bookstore::addLastBook(string newTitle, string newAuthor, double newPrice) {
	Book* newBook = new Book;

}