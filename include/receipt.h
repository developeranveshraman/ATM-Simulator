#ifndef RECEIPT_HEADER_H
#define RECEIPT_HEADER_H

typedef struct {
    char date[20];
    char time_str[10];
    char txn_id[32];
    char card_masked[24];
    char name[64];
    char txn_type[32];
    double amount;
    double balance;
    char status[16];
} ReceiptInfo;

int receipt_generate(const ReceiptInfo *info);

#endif
