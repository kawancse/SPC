// Take the student's marks as input.
// If the marks are less than 0 or greater than 100, print "Invalid marks".
// // Otherwise, assign a grade according to the following rules
#include<stdio.h>
int main (){
    int marks;
    scanf("%d",&marks);
    if(marks>100||marks<0){
        printf("invalid");
    }
    else if(marks>=90){
        printf("A");
    }
        else if (marks>=80){
            printf("B");
        }
            else if (marks>=70)
            {
                printf("C");
            }
            else if(marks>=60){
                printf("D");
            }
                else if(marks>=40){
                    printf("E");
                }
                else{printf("failed");
                }
            
        return 0;
    }