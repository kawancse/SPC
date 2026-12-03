#include <stdio.h>
int main()
{
    int journey;
    int average = 15;
    printf("HOW LONG IS YOUR JOURNEY-->");
    scanf("%d", &journey);
    int fuel = journey / average;
    int fuelcost;
    printf("whats the current price of the fuel -->");
    scanf("%d", &fuelcost);
    int toll;
    printf("the toll charges are:");
    scanf("%d", &toll);
    int fuelused = journey/average;
    int total = fuelused*fuelcost+ toll;
    printf("the fuel consuption in litre is >> %d\n ", fuelused);
    printf("total trip money used is >> %d\n", total);
    return 0;
    // done!
}