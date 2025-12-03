#include <stdio.h>
#include <string.h>
#include <time.h>

enum AccountType { SAVINGS, CURRENT, FIXED_DEPOSIT };

struct Transaction {
    char type[20];
    double amount;
    char date[30];
};

struct Account {
    int account_number;
    char name[50];
    enum AccountType type;
    double balance;
    struct Transaction transactions[10];
    int transaction_count;
    char creation_date[30];
    char last_transaction_date[30];
};

void getDate(char *buffer, int size) {
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    strftime(buffer, size, "%Y-%m-%d %H:%M:%S", tm);
}

struct Account deposit(struct Account acc, double amount) {
    acc.balance += amount;

    strcpy(acc.transactions[acc.transaction_count].type, "Deposit");
    acc.transactions[acc.transaction_count].amount = amount;
    getDate(acc.transactions[acc.transaction_count].date,
            sizeof(acc.transactions[0].date));

    strcpy(acc.last_transaction_date,
           acc.transactions[acc.transaction_count].date);

    acc.transaction_count++;
    return acc;
}

struct Account withdraw(struct Account acc, double amount) {
    if (acc.balance < amount) {
        printf("Insufficient balance\n");
        return acc;
    }

    acc.balance -= amount;

    strcpy(acc.transactions[acc.transaction_count].type, "Withdrawal");
    acc.transactions[acc.transaction_count].amount = amount;
    getDate(acc.transactions[acc.transaction_count].date,
            sizeof(acc.transactions[0].date));

    strcpy(acc.last_transaction_date,
           acc.transactions[acc.transaction_count].date);

    acc.transaction_count++;
    return acc;
}

int main() {
    struct Account acc;

    acc.account_number = 10012002;
    strcpy(acc.name, "Hassan");
    acc.type = SAVINGS;
    acc.balance = 10000;
    acc.transaction_count = 0;

    getDate(acc.creation_date, sizeof(acc.creation_date));
    strcpy(acc.last_transaction_date, acc.creation_date);

    acc = deposit(acc, 10000);
    acc = withdraw(acc, 3000);

    printf("Account Number: %d\n", acc.account_number);
    printf("Name: %s\n", acc.name);
    printf("Account Type: %d\n", acc.type);
    printf("Balance: %.2f\n", acc.balance);
    printf("Creation Date: %s\n", acc.creation_date);
    printf("Last Transaction Date: %s\n\n", acc.last_transaction_date);

    printf("Transaction History:\n");
    for (int i = 0; i < acc.transaction_count; i++) {
        printf("%s  Amount: %.2f | Date: %s\n", acc.transactions[i].type, acc.transactions[i].amount, acc.transactions[i].date);
    }

    return 0;
}