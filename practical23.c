#include<stdio.h>
int main(){
    int n;
scanf("%d",&n);
int kwn[n];
for(int i=0;i<n;i++){
    scanf("%d",&kwn[i]);
if((kwn[i]%2)!=0){
    kwn[i]=kwn[i]*2;
}
else {
    kwn[i]=kwn[i]+10;
}
printf("%d\n",kwn[i]);
}
return 0;
}