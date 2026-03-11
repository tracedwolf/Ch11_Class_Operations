//Class (Operations): Bus Seat Number with Parameterized Constructor & 'const' Getter
#include <iostream>
using namespace std;

class BusSeat
{
	private:
		int seat_number;
	public:
		BusSeat(int seat_number);
		int getSeatNumber() const;
};

BusSeat::BusSeat(int seat_number)
{
	this->seat_number = seat_number;
}
int BusSeat::getSeatNumber() const
{
	return seat_number;
}

int main()
{
	int seat_input;
	cout << "Enter a seat number: ";
	cin >> seat_input; 
	cout << "-----------\n";

	BusSeat seat(seat_input);
	cout << "Bus Seat Number: " << seat.getSeatNumber() << endl;

	return 0;
}