// #include<stdio.h>
// int main(){
//     int units,bill;
//     scanf("%d",&units);
//     if (units<=100){
//     bill=units*5;
//     }
//     else if(units<=200){
//         bill=units*7;
//     }
//     else if(units<=300){
//         bill=units*10;
//     }
//     else if(units>300){
//         bill=units*15;
//     }
//     printf("%d",bill);
//     if(bill>1500){
//         printf("%d",bill*0.1);
//     }
//     else{
//         printf("%d",bill);
//     }
//     return 0;
// }



#include <stdio.h>

int main() {
    int units;
    float bill;
    scanf("%d", &units);

    if (units <= 100) {
        bill = units * 5;
    }
    else if (units <= 200) {
        bill = 100 * 5 + (units - 100) * 7;
    }
    else if (units <= 300) {
        bill = 100 * 5 + 100 * 7 + (units - 200) * 10;
    }
    else {
        bill = 100 * 5 + 100 * 7 + 100 * 10 + (units - 300) * 15;
    }

    if (bill > 1500) {
        bill = bill + bill * 0.10;
    }

    printf("%.2f", bill);
    return 0;
}