#include <iostream>
#include <string>
using namespace std;

class Account{
	private:
		int account_no;
		float balance;
	public:
		Account(int no,float balan){
			account_no=no;
			balance=balan;
				}
		void setAccountNo(int acc_no){
			account_no=acc_no;
		}
		int displayAccountNo(){
			return account_no;
		}
		void setBalance(float amount){
                        balance=amount;
                }
                float displayBalance(){
                        return balance;
                }

		void deposit(float amount){
			cout<<"Rs "<<amount<<". has been deposited to your account"<<endl;
			balance+=amount;	
         	}	
		virtual void withdraw(float amount){
			if(amount>balance){
				cout<<"Your account has insufficient balance"<<endl;
			}
			else{
				balance-=amount;
				cout<<"Rs "<<amount<<". has been withdrawed from your account"<<endl;
			}
		}


};

class SavingAccounts : public Account{
	private:
		static const int saving_limit=10000;
	public:
		SavingAccounts(int no, float balan) : Account(no, balan) {}
		void withdraw(float amount) override{
			float bal= displayBalance();
			if(amount>bal){
				cout<<"Your account has insufficient balance"<<endl;
			}
			else if(amount>saving_limit) {
				cout<<"You cannot withdraw more than "<<saving_limit<<" Rs. from your saving account"<<endl;
			}
			else{
				bal-=amount;
				setBalance(bal);
				cout<<"Rs "<<amount<<". has been withdrawed from your saving account"<<endl;
			}

		}
};

class CurrentAccounts : public Account{
	private:
                static const int current_limit=5000;
        public:
		CurrentAccounts(int no, float balan) : Account(no, balan) {}

                void withdraw(float amount) override{
			float bal= displayBalance();
                        if(amount>bal){
                                cout<<"Your account has insufficient balance"<<endl;
                        }
                        else if(amount>current_limit) {
                                cout<<"You cannot withdraw more than "<<current_limit<<" Rs. from your current account"<<endl;
                        }
                        else{
                                bal-=amount;
				setBalance(bal);
                                cout<<"Rs "<<amount<<". has been withdrawed from your current account"<<endl;
                        }

                }

};



int main(){
	Account acc1(1,120);
	Account acc2(2,0);
	cout<<"==============================Base Accounts=============================="<<endl;
	cout<<"Account No :"<<acc1.displayAccountNo()<<" Balance of Account :"<<acc1.displayBalance()<<endl;
	cout<<"Account No :"<<acc2.displayAccountNo()<<" Balance of Account :"<<acc2.displayBalance()<<endl;

	acc2.withdraw(200);
	acc2.deposit(500);

	cout<<"Account No :"<<acc2.displayAccountNo()<<" Balance of Account :"<<acc2.displayBalance()<<endl;

	acc2.withdraw(200);

	cout<<"Account No :"<<acc2.displayAccountNo()<<" Balance of Account :"<<acc2.displayBalance()<<endl;

	SavingAccounts sa1(3,10000);
	SavingAccounts sa2(4,5000);

	Account* accPtr1;
	Account* accPtr2;
	cout<<"==============================Saving Accounts=============================="<<endl;
	cout<<"Account No :"<<sa1.displayAccountNo()<<" Balance of Account :"<<sa1.displayBalance()<<endl;
        cout<<"Account No :"<<sa2.displayAccountNo()<<" Balance of Account :"<<sa2.displayBalance()<<endl;
	accPtr1=&sa1;
	accPtr2=&sa2;

	accPtr1->deposit(5000);
	cout<<"Account No :"<<sa1.displayAccountNo()<<" Balance of Account :"<<sa1.displayBalance()<<endl;
	accPtr1->withdraw(12000);
	cout<<"Account No :"<<sa1.displayAccountNo()<<" Balance of Account :"<<sa1.displayBalance()<<endl;

	CurrentAccounts ca1(5,20000);
	CurrentAccounts ca2(6,500);
	cout<<"==============================Current Accounts=============================="<<endl;
        cout<<"Account No :"<<ca1.displayAccountNo()<<" Balance of Account :"<<ca1.displayBalance()<<endl;
        cout<<"Account No :"<<ca2.displayAccountNo()<<" Balance of Account :"<<ca2.displayBalance()<<endl;
        accPtr1=&ca1;
        accPtr2=&ca2;

        accPtr1->deposit(500);
        cout<<"Account No :"<<ca1.displayAccountNo()<<" Balance of Account :"<<ca1.displayBalance()<<endl;
        accPtr1->withdraw(6000);
        cout<<"Account No :"<<ca1.displayAccountNo()<<" Balance of Account :"<<ca1.displayBalance()<<endl;
	accPtr2->withdraw(600);
        cout<<"Account No :"<<ca2.displayAccountNo()<<" Balance of Account :"<<ca2.displayBalance()<<endl;

	return 0;
}
