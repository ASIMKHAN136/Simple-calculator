#include <iostream>
using namespace std;
int main(){
	asim:
	double  number1;
	cout <<"\nEnter first number: ";
	cin >> number1;
	char  op;
	cout <<"Enter an operator: ";
	cin >> op;
	double  number2;
	cout <<"Enter next number: ";
	cin >>number2;

	if (op == '+'){
		cout <<"\nThe answer is " <<number1 + number2<<endl;
	}
	else if (op == '-'){
		cout <<"\nThe answer is "<<number1 - number2<<endl;
	}
	else if (op == '*'){
		cout <<"\nThe answer is "<<number1 * number2<<endl;
	}
	else if (op == '/'){
		if (number2 == 0){
			cout <<"\nError: division by zero. "<<endl;
		}
		else{
			cout <<"\nThe answer is "<<number1 / number2<<endl;
		}
	}
	goto asim;
	return 0;
}