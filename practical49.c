#include <stdio.h>
int  main(){
    int marks[90]; // 
    printf("enter marks of 5 students\n");
    // scanf("%d",&marks[0]);
    // scanf("%d",&marks[1]);
    // scanf("%d",&marks[2]);
    // scanf("%d",&marks[4]);
    // scanf("%d",&marks[5]);
    
    // BYPASS THIS MANY SCANFS
    for(int  i = 0; i < 5; i++)
    {
       scanf("%d",&marks[i]);
    }
    
    for(int  i = 0; i < 5; i++)
    {
       printf("%d\n",marks[i]);
    }
    
    printf("marks 0 and marks 1 are %d %d",marks[0],marks[1]);
}
    // input in array