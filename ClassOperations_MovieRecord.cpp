//Class (Operations): Movie Records
#include <iostream>
#include <string>
using namespace std;

class Movie
{
	private:
		string movie_name;
		float ticket_price;
	public:
		void setMovie(string movie_name, float ticket_price);
		void displayMovie();
};

void Movie::setMovie(string movie_name, float ticket_price)
{
	this->movie_name = movie_name;
	this->ticket_price = ticket_price;
}

void Movie::displayMovie()
{
	cout << "Movie: " << movie_name << endl;
	cout << "Ticket Price: $" << ticket_price << endl;
}

int main()
{
	Movie movie;
	string name_input;
	float price_input;

	cout << "Enter the movie name: ";
	getline(cin, name_input);

	cout << "Enter ticket price: $";
	cin >> price_input;

	cout << "----------\n";

	movie.setMovie(name_input, price_input);
	movie.displayMovie();

	return 0;
}