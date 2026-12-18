#include<iostream>
#include<string>
using namespace std;

class person {
private:
	string name;
	int age;
	long long nationalid;
public:
	person():name("Null"),age(0),nationalid(0){}
	void getinformation() {
		cout << "Enter Account holder Name:";
		getline(cin >> ws, name);
		cout << "Enter Age:";
		cin >> age;
		int digitcounter = 0;
		do {
			digitcounter = 0;
			cout << "National ID should be of 13 digits" << endl;
			cout << "Enter Account holder National id:";
			cin >> nationalid;
			long long num = nationalid;
			while (num > 0) {
				num = num / 10;
				digitcounter++;
			}
		} while (digitcounter != 13);
	}
	void displayperson() {
		cout << "Account Holder Name  :" << name << endl;
		cout << "Age                  :" << age << endl;
		cout << "National ID          :" << nationalid << endl;
	}
	string getname() {
		return name;
	}
	int getage() {
		return age;
	}
	long long getnationalid() {
		return nationalid;
	}
	~person() {};
};
class bankaccount {
private:
	person accountholder;
	int accountnumber;
	double balance;
	static int accountcounter;
public:
	bankaccount():accountnumber(0),balance(0){
		accountcounter++;
	}
	void getinformation() {
		accountnumber = accountcounter;
		cout << "Your Account Number:" << accountnumber << endl;
		accountholder.getinformation();
	}
	void depositmoney() {
		double depositamount = 0;
		do {
			cout << "Your depositing amount should be greater than 0" << endl;
			cout << "Enter Deposit amount:";
			cin >> depositamount;
		} while (depositamount <= 0);
		balance = balance + depositamount;
		cout << "  " << endl;
		cout << "Amount Deposited successfully" << endl;
		cout << "New Balance:" << balance << endl;
		cout << "  " << endl;
	}
	void withdrawmoney() {
		int digit = 0;
		double withdrawamount = 0;
		do {
			if (digit == 0) {
				cout << "Withdraw amount should be less than current balance" << endl;
				cout << "Enter Amount:";
				cin >> withdrawamount;
			}
			else {
				cout << "Sorry!Your entered amount may be greater than balance or less than zero" << endl;
				cout << "Enter amount again:";
				cin >> withdrawamount;
			}
		} while (withdrawamount > balance || withdrawamount <= 0);
		balance = balance - withdrawamount;
		cout << "  " << endl;
		cout << "Amount withdrawn successfully" << endl;
		cout << "Remaining Balance:" << balance << endl;
		cout << "  " << endl;
	}
	void displayaccount() {
		cout << "  " << endl;
		cout << "=====Account Information=====" << endl;
		cout << "Account number       :" << accountnumber << endl;
		accountholder.displayperson();
		cout << "Current Balance      :" << balance << endl;
	}
	double getbalance() {
		return balance;
	}
	int getaccountnumber() {
		return accountnumber;
	}
	static int gettotalaccountcounts() {
		return accountcounter;
	}
	~bankaccount() {
		cout << "Account object is destroyed" << endl;
	}
};

int bankaccount::accountcounter = 0;

int main() {

	return 0;
}