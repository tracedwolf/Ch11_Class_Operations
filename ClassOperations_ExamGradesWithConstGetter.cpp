//Class (Operations): Exam Grades with 'const' Getter
#include <iostream>
using namespace std;

class Exam
{
	private:
		float grade;
	public:
		void setGrade(float grade);
		float getGrade() const;
};

void Exam::setGrade(float grade)
{
	this->grade = grade;
}

float Exam::getGrade() const
{
	return grade;
}

int main()
{
	Exam exam;
	float grade_input;

	cout << "Enter the final grade of the exam: ";
	cin >> grade_input;

	cout << "------------\n";
	exam.setGrade(grade_input);
	cout << "Final Grade: " << exam.getGrade() << endl;

	return 0;
}