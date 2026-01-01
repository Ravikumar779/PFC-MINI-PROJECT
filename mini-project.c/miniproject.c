/*Question : Write a C program to calculate the electricity bill based on 
total electricity units consumed using a slab-based billing system.*/
// Name: Ravi Kumar 11681

#include <stdio.h>

int main()
{
    int units;
    float bill = 0;

    printf("Enter total electricity units: ");
    scanf("%d", &units);

    if (units <= 100)
    {
        bill = units * 1.5;
    }
    else if (units <= 200)
    {
        bill = (100 * 1.5) + (units - 100) * 2.5;
    }
    else if (units <= 300)
    {
        bill = (100 * 1.5) + (100 * 2.5) + (units - 200) * 4.0;
    }
    else
    {
        bill = (100 * 1.5) + (100 * 2.5) + (100 * 4.0) + (units - 300) * 6.0;
    }

    bill = bill + 50;

    printf("Total Electricity Bill = Rs %.2f\n", bill);

    return 0;
}
/*output:Enter total electricity units: 55
Total Electricity Bill = Rs 132.50 */