#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Global variables
string username = "student";
string password = "123";
string accountName = "Mr Owami";
double balance = 500.00;

// Function declarations
void login();
void displayMenu();
void checkBalance();
void deposit();
void withdraw();
void sendMoney();

// Login function
void login() {
    string user, pass;
    cout << "=== Banking System ===" << endl;
    cout << "\nLogin:\n";
    cout << "Username: ";
    cin >> user;
    cout << "Password: ";
    cin >> pass;

    if (user == username && pass == password) {
        cout << "\nLogin Successful!\n" << endl;
        displayMenu();
    } else {
        cout << "\nError: Invalid username or password. Program exiting..." << endl;
        exit(0);
    }
}

// Check balance
void checkBalance() {
    cout << fixed << setprecision(2);
    cout << "\n=== ACCOUNT BALANCE ===" << endl;
    cout << "Account Holder: " << accountName << endl;
    cout << "Current Balance: R" << balance << "\n" << endl;
}

// Deposit money
void deposit() {
    double amount;
    cout << "\nEnter amount to deposit: R";
    cin >> amount;

    if (amount <= 0) {
        cout << "Error: Deposit amount must be greater than zero.\n" << endl;
        return;
    }

    balance += amount;
    cout << "Deposit successful! New Balance: R" << fixed << setprecision(2) << balance << "\n" << endl;
}

// Withdraw money
void withdraw() {
    double amount;
    cout << "\nEnter amount to withdraw: R";
    cin >> amount;

    if (amount <= 0) {
        cout << "Error: Withdrawal amount must be greater than zero.\n" << endl;
        return;
    }

    if (amount > balance) {
        cout << "Error: Insufficient funds.\n" << endl;
    } else {
        balance -= amount;
        cout << "Withdrawal successful! New Balance: R" << fixed << setprecision(2) << balance << "\n" << endl;
    }
}

// Send money
void sendMoney() {
    string recipient;
    double amount;

    cout << "\nEnter recipient name: ";
    cin >> recipient;
    cout << "Enter amount to send: R";
    cin >> amount;

    if (amount <= 0) {
        cout << "Error: Amount must be greater than zero.\n" << endl;
        return;
    }

    if (amount > balance) {
        cout << "Error: Insufficient funds to send money.\n" << endl;
    } else {
        balance -= amount;
        cout << "Successfully sent R" << fixed << setprecision(2) << amount
             << " to " << recipient << "!" << endl;
        cout << "Remaining Balance: R" << fixed << setprecision(2) << balance << "\n" << endl;
    }
}

// Display menu
void displayMenu() {
    int choice;
    do {
        cout << "=== MAIN MENU ===" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Send Money" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: checkBalance(); break;
            case 2: deposit(); break;
            case 3: withdraw(); break;
            case 4: sendMoney(); break;
            case 5:
                cout << "\nThank you for using our banking system!" << endl;
                break;
            default:
                cout << "\nInvalid choice. Please try again.\n" << endl;
        }
    } while (choice != 5);
}

// Main function
int main() {
    login();
    return 0;
}
