#include<iostream>
#include<math.h>
using namespace std;

//function prototype
// Function definitions
double addition(double a, double b) {
    return a + b;
}

double subtraction(double a, double b) {
    return a - b;
}

double multiplication(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    return a / b;
}
int modulus(int a , int b) {
	if (b == 0) {
		cout<<"modulus by zero :"<<endl;
		return 0;
	}
	return a % b;
}
int main() {
	
	char opr;
	double num1,num2, result;
	
	cout<<"WELCOME TO SIMPLE CALCULATOR BY ALEENA :-"<<endl;
	cout<<"kindly enter an operator(+ - * / % )"<<endl;
	cin>>opr;
	
 cout<<"Enter the first number : ";
 cin>>num1;
 cout<<"Enter the second number :";
 cin>>num2;
 
 switch(opr) {
 	case'+' :
 		result = addition(num1 , num2);
 		cout<<"Result :"<<num1<<"+"<<num2<<"="<<result<<endl;
 		break;
 		
 		case'-' :
 		result = subtraction(num1 , num2);
 		cout<<"Result :"<<num1<<"-"<<num2<<"="<<result<<endl;
 		break;
 		
 		case'*' :
 		result = multiplication(num1 , num2);
 		cout<<"Result :"<<num1<<"*"<<num2<<"="<<result<<endl;
 		break;
 		
 		case'/' :
 			if (num2 != 0) {
			 result =division(num1 , num2);
 		cout<<"Result :"<<num1<<"/"<<num2<<"="<<result<<endl;
			 }
			 else{
			 	cout << " Division by zero is not allowed!" << endl;
			 }
 		break;
 		case'%':
 				cout<<"Result :"<<"="<<result<<endl;
 		break;
 
 default :
 	cout<<"invalid operator"<<endl;
 	return 0;
  
  }
}

