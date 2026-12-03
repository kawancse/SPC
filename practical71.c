#include<stdio.h>
void display(); //funtion declared 
// funtion must be declared before its used 
int main(){
    //  so this is the our main funtion 
   display();
   return 0;
}
 
void display(){
    // so this is our secondary funtion 
    printf("display funtion inside of int funtion");
    
}