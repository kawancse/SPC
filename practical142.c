// ==============================1==================================================================
// #include <stdio.h>
// int main()
// {
//     int a, b, c, d, e;
//     scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
//     int total = a + b + c + d + e;
//     float percentage = (a + b + c + d + e) / 5;
//     printf("Total marks:%d\n", total);
//     printf("Percentage:%.2f\n", percentage);
//     float average = (a + b + c + d + e) / 5;
//     printf("Average:%.2f\n", average);
//     (a > 40 && b > 40 && c > 40 && d > 40 && e > 40) ? printf(" Result:pass") : printf("Result:fail");
// }
// ==================================DONE=====================================================

// =================================================2=============================================
// #include <stdio.h>

// int main()
// {
//     int previous, current, units;
//     float energy, maintenance, duty, total;

//     scanf("%d", &previous);
//     scanf("%d", &current);

//     units = current - previous;
//     energy = units * 6.50;
//     maintenance = 150.00;
//     duty = energy * 0.05;
//     total = energy + maintenance + duty;

//     printf("Units Consumed: %d\n", units);
//     printf("Energy Charges: %.2f\n", energy);
//     printf("Maintenance Charges: %.2f\n", maintenance);
//     printf("Electricity Duty: %.2f\n", duty);
//     printf("Total Bill: %.2f\n", total);

//     return 0;
// }
// ==================================3==================================================================

// #include <stdio.h>

// int main()
// {
//     int salary = 30000;
//     int hra = 30000 *0.2;
//     int da =30000 * 0.15;
//     int fixtax = 200;
//     printf("basic salary:%d\n", salary);
//     printf("hra:%d\n", hra);
//     printf("da :%d\n", da);
//     printf("professional tax:%d\n", fixtax);

// }
// =========================================4===================================
// #include <stdio.h>
// int main()
// {
//     float total;
//     total = 36725;
//     float hours = total / 3600;
//     total = total % 3600;

//     float mins = total / 60;

//     float seconds = total % 60;
//     printf(" Time: %.2f %.2f %.2f", hours, mins, seconds);
// }

#include <stdio.h>
int main()
{

    int total = 36725;

    int hours = total / 3600;         
    total = total % 3600;

    int mins = total / 60;
    total = total % 60;

    int seconds = total;

    printf("Time: %d hours %d minutes %d seconds", hours, mins, seconds);

    return 0;
}







// #include <stdio.h>

// int main()
// {


//     int n;
//     scanf("%d",&n);
//     int sum;
//     sum = n/1000 +n%1000/100 +n%1000%100/10 +n%10 ;
//     printf("%d",sum);

// }

// ==================================ternary after all================================================
// #include <stdio.h>

// int main()
// {
// int n;

// scanf("%d",&n);
// (n < 0 || n > 100) ? printf("Invalid marks") :(n>=90)?printf("A"):(n>=80)?printf("B"):(n>=60)?printf("C"):printf("f");


// }