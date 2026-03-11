//Class (Operations): Bank Account Initialization
#include <iostream>
using namespace std;

class BankAccount
{
	private:
		float balance;
	public:
		BankAccount(float bal);
		void displayBalance();
};

BankAccount::BankAccount(float bal)
{
	balance = bal;
}
void BankAccount::displayBalance()
{
	cout << "$" << balance << endl;
}

int main()
{
	BankAccount account_A(500);
	BankAccount account_B(1200);
	BankAccount account_C(50);

	cout << "Account A's Balance: "; 
	account_A.displayBalance();

	cout << "Account B's Balance: "; 
	account_B.displayBalance();

	cout << "Account C's Balance: "; 
	account_C.displayBalance();

	return 0;
}