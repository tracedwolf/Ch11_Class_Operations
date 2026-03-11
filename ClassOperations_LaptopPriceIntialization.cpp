//Class (Operations): Laptop Price Initialization
#include <iostream>
using namespace std;

class Laptop
{
	private:
		float laptop_price;
	public:
		Laptop(float laptop_price);
		void displayPrice();
};

Laptop::Laptop(float laptop_price)
{
	this->laptop_price = laptop_price;
}

void Laptop::displayPrice()
{
	cout << "$" << laptop_price << endl;
}

int main()
{
	Laptop laptop_A(45000);
	Laptop laptop_B(62000);
	Laptop laptop_C(81000);

	cout << "'Laptop A' Price: ";
	laptop_A.displayPrice();

	cout << "'Laptop B' Price: ";
	laptop_B.displayPrice();

	cout << "'Laptop C' Price: ";
	laptop_C.displayPrice();

	return 0;
}