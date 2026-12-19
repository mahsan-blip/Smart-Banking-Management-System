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
	virtual ~person() {};
};
class bankaccount {
protected:
	static int accountcounter;
	int accountnumber;
	double initialdeposit;
	string accounttype;
	double balance;
	person accountholder;
public:
	bankaccount() :accountnumber(0), balance(0), accounttype("Null") {}
	virtual void getinformation(int inumber) {
		accountnumber = inumber + 1;
		cout << "Your Account Number:" << accountnumber << endl;
		accountholder.getinformation();
		cout << "Enter Initialdeposit:";
		cin >> initialdeposit;
		cout << "Enter Account type:Savings S /Current C:";
		getline(cin >> ws, accounttype);
		accountcounter++;
	}
	virtual void depositmoney() {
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
	virtual void withdrawmoney() {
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
			digit++;
		} while (withdrawamount > balance || withdrawamount <= 0);
		balance = balance - withdrawamount;
		cout << "  " << endl;
		cout << "Amount withdrawn successfully" << endl;
		cout << "Remaining Balance:" << balance << endl;
		cout << "  " << endl;
	}
	virtual void displayaccount() {
		cout << "  " << endl;
		cout << "=====Account Information=====" << endl;
		cout << "Account number       :" << accountnumber << endl;
		cout << "Account type         :" << accounttype << endl;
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
	~bankaccount() {}
};
class savingsaccount:public bankaccount {
private:
	double interestrate;
public:
	savingsaccount() :interestrate(0) {}
	void calculatesavingsinterest() {
		double interest = 0.0;
		do {
			cout << "Interest should be greater than zero" << endl;
			cout << "Enter Interest:";
			cin >> interest;
		} while (interest <= 0);
		interestrate = 0;
		interestrate = getbalance() * interest / 100;
		cout << "Your Interest rate:" << interestrate << endl;
		cout << "  " << endl;
	}
	void getinformation(int inumber) override {
		accountnumber = bankaccount::accountcounter + 1;
		cout << "Your Account Number:" << accountnumber << endl;
		accountholder.getinformation();
		do {
			cout << "Enter Initialdeposit:";
			cin >> initialdeposit;
		} while (initialdeposit <= 0);
		balance = balance + initialdeposit;
		calculatesavingsinterest();
		accountcounter++;
	}
	void withdrawmoney()override {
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
			digit++;
		} while (withdrawamount > balance || withdrawamount <= 0);
		balance = balance - withdrawamount;
		cout << "  " << endl;
		cout << "Amount withdrawn successfully" << endl;
		cout << "Remaining Balance:" << balance << endl;
		cout << "  " << endl;
	}
	void depositmoney() override {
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
	void displayaccount()override {
		cout << "  " << endl;
		cout << "=====Account Information=====" << endl;
		cout << "Account number       :" << getaccountnumber() << endl;
		accountholder.displayperson();
		cout << "Current Balance      :" << getbalance() << endl;
		cout << "Interest Amount on current balance:" << interestrate << endl;
		cout << "  " << endl;
	}
	~savingsaccount() {}
};
class currentaccount :public bankaccount {
private:
	double minimumbalance;
public:
	currentaccount() :minimumbalance(0) {}
	void getinformation(int inumber) override {
		accountnumber = inumber + 1;
		cout << "Your Account Number:" << accountnumber << endl;
		accountholder.getinformation();
		do {
			cout << "Enter Initialdeposit:";
			cin >> initialdeposit;
		} while (initialdeposit <= 0);
		balance = balance + initialdeposit;
		do {
			cout << "Minimum balance should be greater than 0" << endl;
			cout << "Enter the minimun balance after which withdraw should not allowed" << endl;
			cout << "Enter minimum balance:";
			cin >> minimumbalance;
		} while (minimumbalance <= 0);
		accountcounter++;
	}
	void withdrawmoney()override {
		int digit = 0;
		double withdrawamount = 0.0;
		do {
			if (digit == 0) {
				cout << "Amount should be greater than zero and less than current balance" << endl;
				cout << "Enter Amount:";
				cin >> withdrawamount;
			}
			else {
				cout << "Insufficient amount or may be less than zero" << endl;
				cout << "Enter Amount again:";
				cin >> withdrawamount;
			}
			digit++;
		} while (withdrawamount > getbalance() || withdrawamount <= 0);
		if (getbalance() - withdrawamount < minimumbalance) {
			cout << "  " << endl;
			cout << "Reduce the withdrawal amount as it reaches the minimum balance" << endl;
			cout << "  " << endl;
		}
		else {
			cout << "  " << endl;
			cout << "Amount Succesfully withdrawal" << endl;
			balance = balance - withdrawamount;
			cout << "New Remaining Balance:" << balance << endl;
			cout << "  " << endl;
		}
	}
	void depositmoney() override{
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
	void displayaccount()override {
		cout << "  " << endl;
		cout << "=====Account Information=====" << endl;
		cout << "Account number       :" << getaccountnumber() << endl;
		accountholder.displayperson();
		cout << "Current Balance      :" << balance << endl;
		cout << "Minimum Balnace setted:" << minimumbalance << endl;
		cout << "  " << endl;
	}
	~currentaccount(){}
};
void menu() {
	cout << "  " << endl;
	cout << "===================================" << endl;
	cout << "        Smart Bank System          " << endl;
	cout << "===================================" << endl;
	cout << "1.Create Savings account" << endl;
	cout << "2.Create Current account" << endl;
	cout << "3.Withdraw Money" << endl;
	cout << "4.Depsoit money" << endl;
	cout << "5.Display Account details" << endl;
	cout << "6.Calculate Savings interest" << endl;
	cout << "7.Display Total Accounts" << endl;
	cout << "8.Exit" << endl;
	cout << "  " << endl;
	cout << "  " << endl;
	cout << "  " << endl;
	cout << "Enter Choice:";
}
int bankaccount::accountcounter = 0;

int main() {
	int num = 0;
	int accountnumber = 0;
	int loopstarter = 0;
	int loopstopper = 0;
	int index = 0;
	string accountype;
	person p[100];
	bankaccount b[100];
	savingsaccount s[100];
	currentaccount c[100];
	int choice = 0;
	do {
		menu();
		cin >> choice;
		switch (choice) {
		case 1:
			do {
				cout << "You can only make 3 accounts at a time" << endl;
				cout << "How many account you want to create:";
				cin >> num;
			} while (num <= 0 || num > 3);
			loopstopper = num;
			for (int i = loopstarter;i < loopstopper;i++) {
				s[i].getinformation(i);
			}
			loopstarter = loopstopper;
			break;
		case 2:
			do {
				cout << "You can only make 3 accounts at a time" << endl;
				cout << "How many account you want to create:";
				cin >> num;
			} while (num <= 0 || num > 3);
			loopstopper = loopstopper + num;
			for (int i = loopstarter;i < loopstopper;i++) {
				c[i].getinformation(i);
			}
			loopstarter = loopstopper;
			break;
		case 3:
			cout << "Enter Account Number:";
			cin >> accountnumber;
			cout << "Enter Account type:Savings s/Current c";
			getline(cin >> ws, accountype);
			if (accountype == "s") {
				index = -1;
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == s[i].getaccountnumber()) {
						index = i;
					}
				}
				if (index == -1) {
					cout << "  " << endl;
					cout << "This Account does not exist" << endl;
					cout << "Or may be you have account of another type" << endl;
					cout << "  " << endl;
				}
				else {
					s[index].withdrawmoney();
				}
			}
			else if (accountype == "c") {
				index = -1;
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == c[i].getaccountnumber()) {
						index = i;
					}
				}
				if (index == -1) {
					cout << "  " << endl;
					cout << "This Account does not exist" << endl;
					cout << "Or may be you have account of another type" << endl;
					cout << "  " << endl;
				}
				else {
					c[index].withdrawmoney();
				}
			}
			break;
		case 4:
			cout << "Enter Account Number:";
			cin >> accountnumber;
			cout << "Enter Account type:Savings s/Current c";
			getline(cin >> ws, accountype);
			if (accountype == "s") {
				index = -1;
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == s[i].getaccountnumber()) {
						index = i;
					}
				}
				if (index == -1) {
					cout << "  " << endl;
					cout << "This Account does not exist" << endl;
					cout << "Or may be you have account of another type" << endl;
					cout << "  " << endl;
				}
				else {
					s[index].depositmoney();
				}
			}
			else if (accountype == "c") {
				index = -1;
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == c[i].getaccountnumber()) {
						index = i;
					}
				}
				if (index == -1) {
					cout << "  " << endl;
					cout << "This Account does not exist" << endl;
					cout << "Or may be you have account of another type" << endl;
					cout << "  " << endl;
				}
				else {
					c[index].depositmoney();
				}
			}
			break;
		case 5:
			cout << "Enter Account Number:";
			cin >> accountnumber;
			cout << "Enter Account type:Savings s/Current c";
			getline(cin >> ws, accountype);
			if (accountype == "s") {
				index = -1;
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == s[i].getaccountnumber()) {
						index = i;
					}
				}
				if (index == -1) {
					cout << "  " << endl;
					cout << "This Account does not exist" << endl;
					cout << "Or may be you have account of another type" << endl;
					cout << "  " << endl;
				}
				else {
					s[index].displayaccount();
				}
			}
			else if (accountype == "c") {
				index = -1;
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == c[i].getaccountnumber()) {
						index = i;
					}
				}
				if (index == -1) {
					cout << "  " << endl;
					cout << "This Account does not exist" << endl;
					cout << "Or may be you have account of another type" << endl;
					cout << "  " << endl;
				}
				else {
					c[index].displayaccount();
				}
			}
			break;
		case 6:
			cout << "Enter Account Number:";
			cin >> accountnumber;
			cout << "Enter Account type:Savings s/Current c";
			index = -1;
			getline(cin >> ws, accountype);
			if (accountype == "s") {
				for (int i = 0;i < loopstopper;i++) {
					if (accountnumber == s[i].getaccountnumber()) {
						index = i;
					}
				}
				s[index].calculatesavingsinterest();
			}
			else {
				cout << "  " << endl;
				cout << "Wrong input or this is not valid for current accounts" << endl;
				cout << "  " << endl;
			}
			break;
		case 7:
			cout << "  " << endl;
			cout << "Total Numbers of Account:" << bankaccount::gettotalaccountcounts() << endl;
			cout << "  " << endl;
			break;
		case 8:
			cout << "  " << endl;
			cout << "Thank you for using" << endl;
			cout << " " << endl;
			break;
		default:
			cout << "  " << endl;
			cout << "Invalid input" << endl;
			cout << "  " << endl;
			break;
		}
		} while (choice != 8);
	return 0;
}