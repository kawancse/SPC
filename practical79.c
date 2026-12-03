#include<stdio.h>
int main (){
// declaration of array of size 10
int marks[10]={50,60};
int temp[5];
printf("%d\n",marks[0]);
printf("%d\n",marks[1]);
printf("%d\n",marks[2]);
printf("%d\n",marks[4]);
printf("%d\n",temp[3]); // we didnt declared any element of array  so it will gives us garbage value
// size of array is fixed once its declared 
int random;
printf("enter the size of array you wnat to assign");
scanf("%d",&random);
int marks[random];
for(int i=0;i<random;i++){
    scanf("%d",&marks[i]); // we have to write proper in scanf if we want too use
}
// serch elemts in arry 


for(int i=0;i<random;i++){
    printf("%d",marks[i]);
}

}