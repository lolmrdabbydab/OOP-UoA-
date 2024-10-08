#ifndef INVOICE_H
#define INVOICE_H

class Invoice
{
private:
    int invoiceId;
    double dollarsOwed;

public:
    Invoice();
    Invoice(int invoiceId);

    void addServiceCost(double costDollars);
    double getDollarsOwed();
    int getInvoiceId();
};

#endif