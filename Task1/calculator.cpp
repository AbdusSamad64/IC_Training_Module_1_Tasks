#include <iostream>
using namespace std;


int main(){
	float num1,num2;
	int choice;
	float result;
	string exception="";
	cout<<"===============Calculator===============\n";
	cout<<"----------------Operands----------------\n";
	cout<<"Enter first operands : ";
	cin>>num1;
	cout<<"Enter second operands : ";
	cin>>num2;
	cout<<"----------------Operation---------------\n";
	cout<<"Press \n 1. For Addition\n 2.For Subtraction \n 3. For Multiplication \n 4. For Division\n";
	cin>>choice;
	switch(choice){
		case 1:
			result=num1+num2;
			break;
		case 2:
			result=num1-num2;
			break;
		case 3:
			result=num1*num2;
			break;
		case 4:
			if(num2==0){
				exception="Num 2 can not be Zero";
				break;
			}
			result=num1/num2;
			break;
		default:
			exception="Please Enter A Valid Operation";

	}
	cout<<"The Result is :" <<result<<"\n";
	return 0;

}
