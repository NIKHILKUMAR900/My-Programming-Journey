/*write a program to generate electricity bill for 5 customers , customer type can be domestic or commercial rate per unit of consumption = 7 rupees for dmoestic 
and rupees 15 for commercial fix rent is rupees 250 for domestic and rupees 1000 for commercial. If total bill exceeds of a domestic customer more than 5000 then
 additional 10% surcharge need to be added over the exceeded amount for commercial if it crosses rupees 15000 then 25% surcharge on the exceeding amount need to be
  added*/
 
#include <stdio.h>

int main()
{
    int i, units;
    char type;
    float bill, surcharge, total;

    for(i = 1; i <= 5; i++)
    {
        printf("\nEnter details of Customer %d\n", i);

        printf("Enter customer type (D for Domestic / C for Commercial): ");
        scanf(" %c", &type);

        printf("Enter units consumed: ");
        scanf("%d", &units);

        surcharge = 0;

        if(type == 'D' || type == 'd')
        {
            bill = (units * 7) + 250;

            if(bill > 5000)
            {
                surcharge = (bill - 5000) * 0.10;
            }
        }
        else if(type == 'C' || type == 'c')
        {
            bill = (units * 15) + 1000;

            if(bill > 15000)
            {
                surcharge = (bill - 15000) * 0.25;
            }
        }
        else
        {
            printf("Invalid customer type!\n");
            i--;
            continue;
        }

        total = bill + surcharge;

        printf("\n----- Electricity Bill -----\n");
        printf("Customer Number: %d\n", i);
        printf("Units Consumed: %d\n", units);
        printf("Basic Bill: Rs. %.2f\n", bill);
        printf("Surcharge: Rs. %.2f\n", surcharge);
        printf("Total Bill: Rs. %.2f\n", total);
        printf("----------------------------\n");
    }

    return 0;
}

