// loan aeligibility calculator
#include <stdio.h>
int main()
{
    int age, income, creditscore, employement_type;
    scanf("%d %d %d %d", &age, &income, &creditscore, &employement_type);
    if ((age >= 21 && age <= 60) && (income >= 20000))
    {
        printf("eligible");
    }
    else if(employement_type!=1 || employement_type!=2){
        printf("invalid employement type");
    }
    else if (creditscore >= 750)
    {
        printf("%d", income * 6);
    }
    else if (creditscore >= 650 || creditscore <= 749)
    {
        printf("%d", income * 4);
    }
    else if (creditscore < 650)
    {
        printf("not eligible ");
    }
    else
    {
        printf("not eligible");
    }
    return 0;
}






if (age >= 21 && age <= 60) {
    if (income >= 20000) {
        if (creditscore >= 750) {
            if (employement_type == 1)
                printf("Eligible. Loan limit: %d\n", income * 10);
            else if (employement_type == 2)
                printf("Eligible. Loan limit: %d\n", income * 8);
            else
                printf("Invalid employment type\n");
        }
        else if (creditscore >= 650) {
            // same idea as above, with the 6 and 4 multipliers
        }
        else {
            printf("Not eligible: credit score\n");
        }
    }
    else {
        printf("Not eligible: income\n");
    }
}
else {
    printf("Not eligible: age\n");
}
}