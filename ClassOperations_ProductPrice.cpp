//Class (Operations): Product Price
#include <iostream>
#include <string>
using namespace std;

class Product
{
	private:
		string product_name;
		float product_price;
	public:
		void setProduct(string project_name, float product_price);
		void displayProduct();
};

void Product::setProduct(string product_name, float product_price)
{
	this->product_name = product_name;
	this->product_price = product_price;
}

void Product::displayProduct() 
{
	cout << "Product: " << product_name << endl;
	cout << "Price: $" << product_price << endl;
}

int main()
{
	Product product;
	string name_input;
	float price_input;

	cout << "Enter the product name: ";
	getline(cin, name_input);

	cout << "Enter the price of the product: $";
	cin >> price_input;

	cout << "-----------\n";

	product.setProduct(name_input, price_input);
	product.displayProduct();

	return 0;
}