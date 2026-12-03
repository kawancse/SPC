#include <stdio.h>
int main()
{
    int s,t,p;
    char r;
    scanf("%d %d %d",&s,&t,&p);

    if (s<0||s>5||t<=0||p<0)
        r="Invalid input";
    else if(s==5)
    {
        if(t<=90&&p==0){
            r="Direct finalist";}
        else{
            r="Qualified";}
    }
    else if(s==4)
    {
        if(t<=120&&p<=2)
            r="Qualified";
        else
            r="Waitlisted";
    }
    else if(s==3)
    {
        if(p==0)
            r ="Waitlisted";
        else{
       r="Not qualified";
        }
    }
    else
        r="Not qualified";
    printf("%s",r);
    return 0;
}