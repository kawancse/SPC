#include <stdio.h>

// Function prototype
int sum(int, int);


// Function definition
int sum(int x, int y){
    // printf("The sum is %d\n", x+y);
    return x+y;
}

int main(){
    
  int c = sum(5,7); //funtion call
 printf("%d\n",c);


    
    return 0;
}