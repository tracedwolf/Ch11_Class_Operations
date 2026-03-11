//Class (Operations): Book Record System
#include <iostream>
#include <string>
using namespace std;

class Book
{
	private:
		string book_title;
		float book_price;
	public:
		void setBook(string title, float price);
		void displayBook();
};

void Book::setBook(string title, float price)
{
	book_title = title;
	if (price >= 0)
		book_price = price;
}

void Book::displayBook()
{
	cout << "Book: " << book_title << endl;
	cout << "Price: $" << book_price << endl;
}

int main()
{
	Book current_book;
	string title_input;
	float price_input;

	cout << "Enter the title of the book: ";
	getline(cin, title_input);

	cout << "Enter the book's price: $";
	cin >> price_input;

	current_book.setBook(title_input, price_input);
	current_book.displayBook();

	return 0;
}