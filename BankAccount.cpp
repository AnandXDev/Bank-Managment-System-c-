#include <iostream>
using namespace std;

class BankAccount{
    private:
    int acc_no;
    string name;
    float balance;

    public:
    void AccountDetails(){
        cout<<"Account Number:";
        cin>>acc_no;
        cin.ignore(); // To ignore the newline character left in the input buffer
        cout<<"Name:";
        getline(cin,name); // To read the full name including spaces
        cout<<"Balance:";
        cin>>balance;
    }

    void display(){
        cout<<"Account Details:"<<endl;
        cout<<"Account_Number:"<< acc_no <<endl;
        cout<<"Name:"<< name <<endl;
        cout<<"Initial Balance:"<< balance <<endl;

    }
    void deposit(){
        float amount;
        cout<<"Enter the amount to deposit:"<<endl;
        cin>>amount;
        balance+=amount;
        cout<<"Amount Deposit Successfully: $" << balance <<endl;
    }
    void widthdraw(){
        float amount;   
        cout<<"Enter the amount to widthdraw:"<<endl;
        cin>>amount;
        if(amount>balance){
            cout<<"insufficient balance\n"<<endl;
        }
        else{
            balance-=amount;
            cout<<"Amount Withdrawn Successfully: $" << balance <<endl;

        }
    }
};


int main(){
    BankAccount user1;
    int choice;
    user1.AccountDetails();
    // user1.display();
    // user1.deposit();
    // user1.widthdraw();
    do{
        cout<<"1.Display Account Details"<<endl;
        cout<<"2.Deposit " <<endl;
        cout<<"3.Widthdraw" <<endl;
        cout<<"4.Exit\n" <<endl;
        cout<<"Enter your choice:"<<endl;
        cin>>choice;

        switch(choice){
            case 1:
                user1.display();
                break;
            case 2:
            user1.deposit();
            break;
            case 3:
            user1.widthdraw();
            break;
            case 4:
            cout<<"Exiting the program..."<<endl;
            break;
            default:
            cout<<"Invalid choice"<<endl;   

        }
    } while(choice !=4);

    return 0;
}