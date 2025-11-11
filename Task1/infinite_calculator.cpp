#include <iostream>
using namespace std;


int main(){
	while(1){
	float num1,num2;
	int choice;
	float result;
	char cont;
	string exception="";
	cout<<"===============Calculator===============\n";
	cout<<"----------------Operands----------------\n";
	cout<<"Enter first operand : ";
	cin>>num1;
	cout<<"Enter second operand : ";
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
				exception="Second operand can not be Zero";
				break;
			}
			result=num1/num2;
			break;
		default:
			exception="Please Enter A Valid Operation";

	}
	if(exception!=""){
		cout<<exception<<"\n";
	}else{
	cout<<"The Result is :" <<result<<"\n";
	}
	cout<<"Enter y to continue to next operation OR anything else to exit :";
	cin>>cont;
	if(cont!='y'&&cont!='Y'){
		cout<<"Exiting Calculator\n";
		break;
	}
	cout<<"\n";
	}
	return 0;
	

}
