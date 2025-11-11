#include <iostream>
using namespace std;

struct Student{
	int roll_no;
	string name;
	string dept;
	int semester;
};

int main(){
	int no_of_students;
	cout<<"Enter No of Student : ";
	cin>>no_of_students;
	Student student[no_of_students];

	for (int i=0;i<no_of_students;i++){
		cout<<"\n";
		cout<<"----------------------------------------\n";
		cout<<"Enter name of Student "<<i+1<<" : ";
		cin>>student[i].name;
		cout<<"Enter Roll no of Student "<<i+1<<" : ";
		cin>>student[i].roll_no;
		cout<<"Enter Current Semester of Student "<<i+1<<" : ";
		cin>>student[i].semester;
		cout<<"Enter Department of Student "<<i+1<<" : ";
		cin>>student[i].dept;
		cout<<"----------------------------------------\n";
	}
	cout<<"\n";
	for (int j=0;j<no_of_students;j++){
		cout<<"----------Student "<<j+1<<"----------\n";
		cout<<"Name : "<<student[j].name<<endl;
		cout<<"Roll No : "<<student[j].roll_no<<endl;
		cout<<"Current Semester : "<<student[j].semester<<endl;
		cout<<"Department : "<<student[j].dept<<endl;
	
	}
	return 0;

}
