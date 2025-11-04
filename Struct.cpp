#include <iostream>
using namespace std;

struct BankAccount {
private:
	double balance;
public:
	BankAccount(double initialBalance) {
		balance = initialBalance;
		cout << "Hesap olusturuldu! \n" << endl;
	}
	~BankAccount() {
		cout << "Hesap kapatildi! \n" << endl;
	}
	double getBalance() {
		return balance;
	}
	void deposit(double amount) {
		balance += amount;
	}
	void withdraw(double amount) {
		balance -= amount;
	}
};

int main() {
	BankAccount myAccount(2000);
	cout << "Guncel Bakiye:" << myAccount.getBalance() << endl;
	myAccount.deposit(500.0);
	cout << "Hesaba para yattiktan sonra guncel bakiye:" << myAccount.getBalance() << endl;
	myAccount.withdraw(300.0);
	cout << "Guncel Bakiye:" << myAccount.getBalance() << endl;
	return 0;
}