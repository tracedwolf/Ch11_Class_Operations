// Class (Operators): City Name Default Constructor
#include <iostream>
using namespace std;

class City
{
	private:
		string city_name;
	public:
		City();
		void displayCity();
};

City::City()
{
	city_name = "Montgomery";
}

void City::displayCity()
{
	cout << "City Name: " << city_name << endl;
}

int main()
{
	City default_city;

	default_city.displayCity();

	return 0;
}