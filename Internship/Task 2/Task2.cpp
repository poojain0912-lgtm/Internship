#include <iostream>
#include <string>
using namespace std;

class Account{
public:
    static int nextAccNo;
    int accountNo;
    int amount;
    string name;
    int id;

    void create(){
        accountNo = nextAccNo++;
        amount = 1000;
        cout << "Enter your name: ";
        getline(cin >> ws, name);
        cout << "Enter ID proof number: ";
        cin >> id;
        cout << "\nAccount " << accountNo
             << " created for " << name
             << " with ID number " << id
             << " and initial balance of Rs. "
             << amount << endl;
    }

    void display(){
        cout << "\nAccount Number: " << accountNo << endl;
        cout << "Name: " << name << endl;
        cout << "ID Number: " << id << endl;
        cout << "Balance: Rs. " << amount << endl;
    }

    void deposit(){
        int dep;
        cout << "Enter amount to deposit: ";
        cin >> dep;
        amount += dep;
        cout << "Bank balance = Rs. " << amount << endl;
    }

    void withdraw(){
        int wdrw;
        cout << "Enter amount to withdraw: ";
        cin >> wdrw;
        if ((amount - wdrw) < 1000) {
            cout << "Minimum balance of Rs. 1000 must be maintained." << endl;
            cout << "Bank balance = Rs. " << amount << endl;
        }
        else{
            amount -= wdrw;
            cout << "Bank balance = Rs. " << amount << endl;
        }
    }
};

int Account::nextAccNo = 1001;

int main(){
    Account acc[10];
    int count = 0;
    int s;
    do{
        cout << "\n===== BANK MENU =====" << endl;
        cout << "1. Create Account" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Display Account Details" << endl;
        cout << "5. Quit" << endl;
        cout << "Enter choice: ";
        cin >> s;
        switch (s){
        case 1:{
            if (count < 10){
                acc[count].create();
                count++;
            }
            else{
                cout << "Maximum account limit reached." << endl;
            }
            break;
        }
        case 2:{
            int d;
            cout << "Enter account number: ";
            cin >> d;
            int index = d - 1001;
            if (index >= 0 && index < count)
                acc[index].deposit();
            else
                cout << "Invalid account number." << endl;
            break;
        }
        case 3:{
            int w;
            cout << "Enter account number: ";
            cin >> w;
            int index = w - 1001;
            if (index >= 0 && index < count)
                acc[index].withdraw();
            else
                cout << "Invalid account number." << endl;
            break;
        }
        case 4:{
            int a;
            cout << "Enter account number: ";
            cin >> a;
            int index = a - 1001;
            if (index >= 0 && index < count)
                acc[index].display();
            else
                cout << "Invalid account number." << endl;
            break;
        }
        case 5:
            cout << "Thank you for using the banking system." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (s != 5);
    return 0;
}