// find the difference b/w the sum of elements at even indicies to the sum of elements at odd indicies
// here indicies is indexes
#include<stdio.h>
int main(){
    int n;
    int sumevn=0;
    int sumodd=0;
scanf("%d",&n);
int kwn[n];
for(int i=0;i<n;i++){
    scanf("%d",&kwn[i]);
    if(i%2==0){
        sumevn=sumevn+kwn[i];
    }
    else {
        sumodd=sumodd+kwn[i];
    }
}
printf("even sum %d\n",sumevn);
printf("odd sum %d\n",sumodd);
printf("difference %d\n",sumevn-sumodd);


}