#include <iostream>
#include <string>
using namespace std;

class Account {
    const long accountNumber;
    long transactionId;
    string transactionType;
    double balance;

    static long nextTransactionId;

public:
    Account(long accNo, double bal) : accountNumber(accNo) {
        balance = bal;
        transactionId = 0;
        transactionType = "None";
    }

    long depositAmount(const long to, const long from, const double amount) {
        if (accountNumber == to) {
            balance += amount;
            transactionType = "Credited from " + std::to_string(from);
        } else if (accountNumber == from) {
            balance -= amount;
            transactionType = "Debited to " + std::to_string(to);
        }
        transactionId = ++nextTransactionId;
        return transactionId;
    }

    long creditAmount(const long to, const long from, const double amount) {
        return depositAmount(to, from, amount);
    }

    void displayDetails() const {
        std::cout << "Account Number: " << accountNumber << std::endl;
        std::cout << "Balance: " << balance << std::endl;
        std::cout << "Last Transaction ID: " << transactionId << std::endl;
        std::cout << "Transaction Type: " << transactionType << std::endl;
    }
};

long Account::nextTransactionId = 1000;

int main() {
    Account accounts[5] = {
        Account(1001, 5000),
        Account(1002, 6000),
        Account(1003, 7000),
        Account(1004, 8000),
        Account(1005, 9000)
    };

    accounts[0].depositAmount(1002, 1001, 500);
    accounts[1].creditAmount(1002, 1001, 500);

    for (int i = 0; i < 5; i++) {
        std::cout << "\nAccount " << i + 1 << std::endl;
        accounts[i].displayDetails();
    }

    return 0;
}
