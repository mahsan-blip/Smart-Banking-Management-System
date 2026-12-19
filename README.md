# Smart-Banking-Management-System

A console-based banking application in **C++**, built to practice **Object-Oriented Programming (OOP)** concepts.

## Features

- Create Savings and Current accounts
- Deposit and withdraw money
- Display account details
- Calculate interest on savings accounts
- Minimum balance rule for current accounts
- Track total number of accounts

## OOP Concepts Used

- **Classes and Objects**: `person`, `bankaccount`, `savingsaccount`, `currentaccount`
- **Encapsulation**: private data members with getters
- **Inheritance**: `savingsaccount` and `currentaccount` inherit from `bankaccount`
- **Polymorphism**: virtual functions overridden in derived classes
- **Composition**: `bankaccount` contains a `person` object
- **Static Members**: `accountcounter` tracks total accounts
- **Constructors and Destructors**

## Menu

```
1. Create Savings account
2. Create Current account
3. Withdraw Money
4. Deposit money
5. Display Account details
6. Calculate Savings interest
7. Display Total Accounts
8. Exit
```

## How to Run

```bash
git clone <repo-link>
cd Smart-Banking-Management-System
g++ main.cpp -o bank
./bank
```

## Author

Muhammad Ahsan Tanveer

# language used 

C++
