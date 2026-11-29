#include <iostream>
using namespace std;
int main() {
    int balance = 1000;
    while(true){
        int amount;
        int choice;
        cout<<"=====Menu===="<<endl;
        cout<<"1. Check balance"<<endl;
        cout<<"2. Deposit money"<<endl;
        cout<<"3. withdraw money"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Current balance: "<<balance<<endl;
                continue;
            case 2:
                cout<<"Enter amount: ";
                cin>>amount;
                if(amount<=0){
                    cout<<"Invalid Input (amount cannot be negative!)"<<endl;
                }else{
                    balance = balance + amount;
                    cout<<"New Balance: "<<balance<<endl;
                }
                continue;
            case 3:
                cout<<"Enter amount to withdraw: ";
                cin>>amount;
                if(amount>balance || amount<=0){
                    cout<<"Insufficient Balance/Invalid Input (amount cannot be negative!)"<<endl;
                }else{
                    balance = balance - amount;
                    cout<<"New Balance: "<<balance<<endl;
                }
                continue;
            case 4:
                cout<<"Thank You!"<<endl;
                break;
            default:
                cout<<"Invalid Input"<<endl;
                continue;
        }
        return 0;
    }
}
