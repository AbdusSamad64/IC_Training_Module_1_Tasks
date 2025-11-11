#include <iostream>
using namespace std;

int main(){
	int x=10;
	int* ptr1=&x;
	cout<<"----------Part 1----------"<<endl;
	cout<<"\n";
	cout<<"Value of X:"<<x<<endl;
	cout<<"Adrress of X :"<<ptr1<<endl;
	cout<<"\n";

	cout<<"----------Part 2----------"<<endl;
	cout<<"\n";
	int **ptr2=&ptr1;
	cout<<"ptr1 :"<<ptr1<<endl;
	cout<<"*ptr1 :"<<*ptr1<<endl;
	cout<<"ptr2 :"<<ptr2<<endl;
	cout<<"*ptr2 :"<<*ptr2<<endl;
	cout<<"**ptr2 :"<<**ptr2<<endl;
	cout<<"\n";

        cout<<"----------Part 3----------"<<endl;
	cout<<"\n";
	int size_of_array;
	cout<<"Enter size of Array :";
	cin>>size_of_array;
	int* arr=new int[size_of_array];
	cout<<"\n";

        cout<<"----------Part 4----------"<<endl;
	cout<<"\n";
	for (int i=0;i<size_of_array;i++){
		cout<<"Enter integer " <<i+1<<" : ";
		cin>>arr[i];
	}
	cout<<"\n";

	cout<<"----------Part 5----------"<<endl;
	cout<<"\n";
	for (int j=0;j<size_of_array;j++){
		cout<<"Array["<<j+1<<"] : "<<*(arr+j)<<" Memory Address : "<<(arr+j)<<endl;
	}
	cout<<"\n";

	cout<<"----------Part 6----------"<<endl;
	cout<<"\n";
	cout<<"Free the allocated memory using delete\n";
	delete[] arr;





	return 0;
}
