#include <iostream>
#include <string>
using namespace std;

double balance = 1000;


void deductBalance(double amount) {
    balance -= amount;
}

// Function to check if the pin is valid (at least four digits)
bool isValidPin(int pin) {
    return pin >= 1000;
}

// Function to handle "MY ACCOUNT" transactions
void handleMyAccount() {
    int num;
    cout << "1. Check balance" << endl;
    cout << "2. Change pin" << endl;
    cin >> num;

    switch (num) {
        case 1: {
            int pin;
            cout << "Enter your pin: ";
            cin >> pin;
            if (isValidPin(pin)) {
                cout << "Your balance is " << balance << endl;
            } else {
                cout << "Pin has to be at least four numbers" << endl;
            }
            break;
        }
        case 2: {
            int pin, newPin, confirmPin;
            cout << "Enter your pin: ";
            cin >> pin;
            if (!isValidPin(pin)) {
                cout << "Invalid pin" << endl;
                break;
            }
            cout << "Enter new pin: ";
            cin >> newPin;
            cout << "Confirm new pin: ";
            cin >> confirmPin;
            if (newPin == confirmPin) {
                cout << "You have successfully changed your pin" << endl;
            } else {
                cout << "New pin and confirmation do not match, please try again" << endl;
            }
            break;
        }
        default:
            cout << "Invalid option" << endl;
    }
}

// Function to handle "BUY AIRTIME" transactions
void buyAirtime() {
    int choice;
    cout << "1. For my number" << endl;
    cout << "2. For another number" << endl;
    cin >> choice;

    if (choice != 1 && choice != 2) {
        cout << "Invalid choice" << endl;
        return;
    }

    int number;
    double amount;
    cout << "Enter amount: ";
    cin >> amount;
    cout << "Enter pin to confirm: ";
    int pin;
    cin >> pin;

    if (!isValidPin(pin)) {
        cout << "Invalid pin" << endl;
        return;
    }

    // Assuming the transaction is successful, deduct the balance
    deductBalance(amount);
    cout << "Airtime purchased. Your account has been deducted K" << amount << ". Your balance is now " << balance << endl;
}

void withdrawmoney(){
	int amount,pin;
	cout<<"enter the amount you would like to withdraw";
	cin>>amount;
	cout<<"this will deduct "<<amount<<"from your account . enter pin to confirm \n";
	cin>>pin;
	if (amount<0||amount>balance)
	{
		cout<<"error.wrong amount inputted. please try again";
	}
	else{
	
	 if (!isValidPin(pin)) {
        cout << "Invalid pin" << endl;
        return;
    }

    // Assuming the transaction is successful, deduct the balance
    deductBalance(amount);
    cout << " Your account has been deducted K" << amount << ". Your balance is now " << balance << endl;
}
}
void sendmoney(){
	int amount,pin,charge,num,number;
	cout<<"1.to tnm number \n";
	cout<<"2.to airtel number \n";
	cin>>num;
	switch (num)
	{
		case 1:	
		cout<<"enter recievers number \n";
		cin>>number;
		cout<<"enter the amount to be sent \n";
		cin>>amount;
		cout<<"this will deduct "<<amount<<"from yaccount . enter pin to confirm \n";
	cin>>pin;
	if (amount<0||amount>balance)
	{
		cout<<"error.wrong amount inputted. please try again";
	}
	
	 if (!isValidPin(pin)) {
        cout << "Invalid pin" << endl;
        return;
    }

    deductBalance(amount);
    cout << " Your account has been deducted K" << amount << ". Your balance is now " << balance << endl;
    
break;
case 2:
	cout<<"enter the number \n";
	cin>>number;
	cout<<"enter amount \n";
	cin>>amount;
			cout<<"this will deduct "<<amount<<"from yaccount . enter pin to confirm \n";
	cin>>pin;
	if (amount<0||amount>balance)
	{
		cout<<"error.wrong amount inputted. please try again";
	}
	
	 if (!isValidPin(pin)) {
        cout << "Invalid pin" << endl;
        return;
    }

    deductBalance(amount);
    cout << " Your account has been deducted K" << amount << ". Your balance is now " << balance << endl;

break;
	
	default:
	cout<<"invalid";
}
}

	 

int main() {
    int option;
    cout << "Welcome to mpamba. Please select the transaction you want to perform" << endl;
    string choice[4] = {
        "1. MY ACCOUNT",
        "2. BUY BUNDLES/AIRTIME",
        "3. WITHDRAW MONEY",
        "4. SEND MONEY"
    };

    for (int i = 0; i < 4; i++) {
        cout << choice[i] << endl;
    }

    cin >> option;

    switch (option) {
        case 1:
            handleMyAccount();
            break;
        case 2:
            buyAirtime();
            break;
        case 3:
        	withdrawmoney();
        	break;
        case 4:
        	sendmoney();
        	break;
        default:
            cout << "Invalid option" << endl;
    }

    return 0;
}
