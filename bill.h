
#ifndef BILL_H
#define BILL_H

#include <stdio.h>

typedef struct
{
    char service[30];
    char details[40];

    double previous_index;
    double current_index;
    double consumption;

    double amount;
    double vat_rate;

} BillLine;

/* Calculation functions */

double electricity_amount(double consumption);
double gas_amount(double consumption);
double water_amount(double consumption);
double phone_amount(int minutes);
double internet_amount(int speed);

/* Display function */

void print_bill(FILE *out, char name[], char account[],
                char period[], BillLine lines[], int count);

#endif
