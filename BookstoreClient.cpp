#include "bookstore.h"

//	use for testcases
using namespace std;

int main() {
	Bookstore bookstoreList;

	bookstoreList.addFirstBook("Cat in the Hat", "Dr Seuss", 11.99);
	bookstoreList.addLastBook("Lord of the Rings", "J.R.R Tolkein", 16.99);
	bookstoreList.addLastBook("Bananafish", "J.D. Salinger", 14.49);
	bookstoreList.showBooks();

	bookstoreList.bookPriceAvg();
	bookstoreList.insertBook("Dune", "I forgot", 8.99, 2);
	bookstoreList.removeLastBook();
	bookstoreList.showBooks();

	/*BookstoreNeil neilsBookstore;
	neilsBookstore.addToStart("Book A", "Author 1", 12.34);
	neilsBookstore.addToStart("Book B", "Author 2", 12.34);
	neilsBookstore.removeFromEnd();*/

	system("pause");
}