#include <iostream>
using namespace std;

int main(){
	int x=10;
	int* ptr1=&x;
	cout<<"----------Part 1----------"<<endl;
	cout<<"Value of X using variable :"<<x<<endl;
	cout<<"Adrress of X :"<<ptr1<<endl;
	cout<<"Value of X using pointer dereferencing of ptr1 :"<<*ptr1<<endl;
	cout<<"\n";
	cout<<"----------Part 2----------"<<endl;
	int **ptr2=&ptr1;
	cout<<"Address of ptr1 (First Pointer) :"<<ptr2<<endl;
	cout<<"Value of X using pointer dereferencing of ptr2 :"<<**ptr2<<endl;
	cout<<"\n";
        cout<<"----------Part 3----------"<<endl;
	int arr[3]={2,4,6};
	int* ptr3=arr;
	cout<<"First element of array :"<<*ptr3<<endl;
	cout<<"Second element of array :"<<*(ptr3+1)<<endl;
	cout<<"Third element of array :"<<*(ptr3+2)<<endl;




	return 0;
}
