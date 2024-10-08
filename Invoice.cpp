#include <iostream>

#include "Invoice.h"

using namespace std;

Invoice::Invoice(int invoiceId) : invoiceId(invoiceId), dollarsOwed(0) {}
Invoice::Invoice() : Invoice(00000) {}

double Invoice::getDollarsOwed() { return dollarsOwed; }
int Invoice::getInvoiceId() { return invoiceId; }

void Invoice::addServiceCost(double costDollars) { dollarsOwed += costDollars; }