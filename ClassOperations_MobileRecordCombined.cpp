//Class (Operations): Mobile Record (Combined Practice)
#include <iostream>
#include <string>
using namespace std;

class Mobile
{
	private:
		string brand_name;
		float mobile_price;
	public:
		Mobile(float price);
		void setPrice(float mobile_price);
		string getBrand() const;
		float getPrice() const;
};

Mobile::Mobile(float price)
{
	brand_name = "Samsung";
	mobile_price = price;
}
void Mobile::setPrice(float mobile_price)
{
	this->mobile_price = mobile_price;
}
string Mobile::getBrand() const
{
	return brand_name; 
}
float Mobile::getPrice() const
{
	return mobile_price;
}

int main()
{
	Mobile mobile(25000);

	cout << "Original:\n";
	cout << " Brand: " << mobile.getBrand() << endl;
	cout << " Price: $" << mobile.getPrice() << endl;
	cout << "--------------\n";

	mobile.setPrice(27000);
	cout << "New:\n";
	cout << " Brand: " << mobile.getBrand() << endl;
	cout << " Price: $" << mobile.getPrice() << endl;

	return 0;
}