#include<stdio.h>
int add(int x,int y);
int sub(int x,int y);
int mul(int x,int y);
int div(int x,int y);
int modulus(int x, int y);
int main(){
    int a,b;
    int choice=1;

    while(choice!=6){
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");

    printf("Enter the choice\n");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        printf("Enter the numbers:>");
        scanf("%d %d",&a,&b);
        printf("The sum of two numbers is %d\n",add(a,b));
        break;

        case 2:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The Subtraction of two numbers is %d\n",sub(a,b));
        break;

        case 3:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The Multiplication of two numbers is %d\n",mul(a,b));
        break;

        case 4:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The division of two numbers is %d\n",div(a,b));
        break;

        case 5:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The Modulus of two numbers is %d\n",modulus(a,b));
        break;

        case 6:
        printf("Exiting the Program....");
        break;

        default:
        printf("Invalid Choice");
        break;
    }
}
}

int add(int x,int y){
    return x+y;
}

int sub(int x,int y){
    return x-y;
}
int mul(int x,int y){
    return x*y;
}

int div(int x,int y){
    if(y!=0){
    return x/y;
    }
    else{
        printf("Invalid Input");
    }
}
int modulus(int x,int y){
    if (y!=0){
    return x%y;
    }
    else{
        printf("Invalid Input");
    }
}