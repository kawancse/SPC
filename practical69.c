// #include<stdio.h>
// int main(){
//     int month,years;
//     scanf("%d %d",&month,&years);
//     switch(month){
// case :{
//     (month==1||month==3||month=5||month==7||month==9||month==11)?printf("31 %d",years):printf("30 %d",years);
// }


// default:
// printf("inavalid month");
//     }
// }


#include <stdio.h>

int main() {
    int month, year;
    scanf("%d %d", &month, &year);

    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31\n");
            break;
        case 4: case 6: case 9: case 11:
            printf("30\n");
            break;
        case 2:
            printf("%d\n", ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) ? 29 : 28);
            break;
        default:
            printf("Invalid month\n");
    }
    return 0;
}
//done