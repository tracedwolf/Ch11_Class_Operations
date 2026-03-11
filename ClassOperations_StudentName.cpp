//Class (Operations): Student Name
#include  <iostream>
#include <string>
using namespace std;

class Student
{
	private:
		string student_name;
	public:
		Student();
		void displayName();
};

Student::Student()
{
	student_name = "Unknown";
}
void Student::displayName()
{
	cout << "Student's name: " << student_name << endl;
}

int main()
{
	Student current_student;

	current_student.displayName();

	return 0;
}