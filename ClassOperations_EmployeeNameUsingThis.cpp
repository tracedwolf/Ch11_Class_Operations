//Class (Operations): Employee Names using 'this'
#include <iostream>
#include <string>
using namespace std;

class Employee
{
	private:
		string employee_name;
		float employee_salary;
	public:
		void setEmployee(string employee_name, float employee_salary);
		void displayEmployee();
};

void Employee::setEmployee(string employee_name, float employee_salary)
{
	this->employee_name = employee_name;
	this->employee_salary = employee_salary;
}

void Employee::displayEmployee()
{
	cout << "Employee Name: " << employee_name << endl;
	cout << "Salary: $" << employee_salary << endl;
}

int main()
{
	Employee employee;
	string name_input;
	float salary_input; 

	cout << "Enter employee name: ";
	getline(cin, name_input);

	cout << "Enter employee's salary: $";
	cin >> salary_input; 

	cout << "-----------\n";

	employee.setEmployee(name_input, salary_input);
	employee.displayEmployee();

	return 0;
}