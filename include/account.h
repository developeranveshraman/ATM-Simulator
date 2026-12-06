#ifndef ACCOUNT_H
#define ACCOUNT_H

#define MAX_ACCOUNTS 256

typedef struct {
    char last4[5];
    char card_number[24];
    char pin[5];
    char name[64];
    double balance;
    int is_blocked;
    int failed_attempts;
} Account;

int  accounts_load(const char *filename, Account *accounts, int *count);
int  accounts_save(const char *filename, const Account *accounts, int count);
void accounts_sort(Account *accounts, int count);
int  accounts_search(const Account *accounts, int count, const char *last4);

#endif
