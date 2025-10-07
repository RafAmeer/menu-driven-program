#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	int choice;
	int balance = 0 ,deposit, withdraw;
	cout << fixed << setprecision(2);
	
	do{
		cout << "\n*=====Bank Account Menu=====*" << endl;
		cout << "1. Deposit Money" << endl;
		cout << "2. Withdraw Money" << endl;
		cout << "3. Check Balance" << endl;
		cout << "4. Exit" << endl;
		
		cout << "\nEnter Your Choice: ";
		cin >> choice;
		
		cout << "================" << endl;
		switch(choice){
			case 1:
				cout << "Account Balance: " << balance << endl;
				cout << "Enter The Amount You Want To Deposit: ";
				cin >> deposit;
				if(deposit > 0){
					balance = deposit + balance;
					cout << "\nNew Balance = " << balance << endl;	
				}
				else{
					cout << "\n*Invalid Amount. Please Try Again.*" << endl;
				}
				break;
			case 2:
				cout << "Account Balance: " << balance << endl;
				cout << "Enter The Amount You Want To Withdraw: ";
				cin >> withdraw;
				if(withdraw > balance){
					cout << "\n*Amount Exceeding Account Balance.Please Try Again.*" << endl;
				}
				else if(withdraw <= 0){
					cout << "\n*Invalid Amount.Please Try Again.*" << endl;
				}
				else{
					balance = balance - withdraw;
					cout << "New Balance = " << balance;
				}
				break;
			case 3:
				cout << "Checking Account Balance....." << endl;
				cout << "Balance = " << balance << endl;
				break;
			case 4:
				cout << "Exiting Program......" << endl;
				cout << "Thank You For Using This Bank." << endl;
				return 0;
			default:
				cout << "Invalid Choice. Please Try Again." << endl;
				break;	
		}
	}while(choice !=4);
}
