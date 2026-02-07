#include <iostream>
using namespace std;
class Account {
    private :
    int accountNumber, securityCode;
    double accountBalance;
    public :
    void getAccDetails(int accNum, double accBal, int secCode) {
        accountNumber =  accNum;
        accountBalance = accBal;
        securityCode = secCode;
    }
    void displayAccDetails() {
        cout << "Account Number : " << accountNumber;
        cout << "\nAccount Balance : $" << accountBalance;
        cout << "\nSecurity Code : " <<securityCode;
    }
};
int main () {
    Account User;
    User.getAccDetails(330537395, 4215.5, 1234);
    User.displayAccDetails();
    return 0;
}