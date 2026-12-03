#include <stdio.h>

int main()
{
    int slots,vehicletype,duration,membership;
    int rate,base;
    int memberDiscount=0,extraDiscount= 0, surge = 0;
    int premium=0;

    scanf("%d %d %d %d", &slots, &vehicletype, &duration, &membership);

    if (slots<=0)
    {
        printf("-1");
    }
    else if (vehicletype<1||vehicletype > 3)
    {
        printf("-2");
    }
    else if (duration<=0)
    {
        printf("-3");
    }
    else if (membership!=0 && membership != 1)
    {
        printf("-4");
    }
    else
    {

        if(vehicletype == 1){
            rate=20;
        }
        else if(vehicletype == 2){
            rate=50;
        }
        else{
            rate=80;
        }

        base=rate*duration;
        if(membership==1)
        {
            if(duration <=3)
                memberDiscount=base*0.1; // 10%  discou nt
            else
                memberDiscount = base*0.2; // 20 discount 
        }

        if (base>500){
            extraDiscount=50;
        }
        if (duration>12){
            surge=100;
        }
         int finalfee;
        finalfee=base-memberDiscount-extraDiscount+surge;
        if (finalfee<30){
            finalfee=30;
        }
        if (vehicletype==3&&duration>8){
            premium=1;
        }
        printf("base:%d\n memberdiscount:%d\nextradiscount:%d\nsurcharge:%d\nfinalfee:%d\npremium%d", base,memberDiscount,extraDiscount, surge, finalfee, premium);
    }

    return 0;
}