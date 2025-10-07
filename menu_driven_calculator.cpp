#include <iostream>
using namespace std;

int main(){
	int choice;
	
		cout << "\n*=====Menu=====*" << endl;
		cout << "1. Addition (+)" << endl;
		cout << "2. Subtraction (-)" << endl;
		cout << "3. Multiplication (*)" << endl;
		cout << "4. Division (/)" << endl;
		cout << "5. Exit" << endl;
		
		cout << "\nEnter Your Choice: ";
		cin >> choice;
		
		int num1, num2, result;
		cout << "================" << endl;
		switch(choice){
			case 1:
				cout << "Enter First Number: ";
				cin >> num1;
				cout << "Enter Second Number: ";
				cin >> num2;
				result = num1 + num2;
				cout << "Result = " << result << endl;
				break;
			case 2:
				cout << "Enter First Number: ";
				cin >> num1;
				cout << "Enter Second Number: ";
				cin >> num2;
				result = num1 - num2;
				cout << "Result = " << result << endl;
				break;
			case 3:
				cout << "Enter First Number: ";
				cin >> num1;
				cout << "Enter Second Number: ";
				cin >> num2;
				result = num1 * num2;
				cout << "Result = " << result << endl;
				break;
			case 4:
				cout << "Enter First Number: ";
				cin >> num1;
				cout << "Enter Second Number: ";
				cin >> num2;
				result = num1 / num2;
				cout << "Result = " << result << endl;
				break;
			case 5:
				cout << "Exiting The Program......" << endl;
				break;
			default:
				cout << "Invalid Menu Choice! Please Try Again!" << endl;
				return 0;
		}
	}while(choice != 5);
}
