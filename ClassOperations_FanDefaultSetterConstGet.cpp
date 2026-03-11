//Class (Operations): Fan Default + Setter + 'const' Getter
#include <iostream>
using namespace std;

class Fan
{
	private:
		float speed;
	public:
		Fan();
		void setSpeed(float speed);
		float getSpeed() const;
};

Fan::Fan()
{
	speed = 0;
}
void Fan::setSpeed(float speed)
{
	this->speed = speed;
}
float Fan::getSpeed() const
{
	return speed;
}

int main()
{
	Fan fan;
	float speed_input;

	cout << "Default Speed: " << fan.getSpeed() << endl;
	cout << "--------------\n";

	cout << "Set a new speed: ";
	cin >> speed_input;
	cout << "--------------\n";

	fan.setSpeed(speed_input);
	cout << "New Speed: " << fan.getSpeed() << endl;

	return 0;

}