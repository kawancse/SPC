#include <stdio.h>
float main (){
    float maths;
    float physics;
    float chem;
    float english;
    float cs;
    printf(" enter you marks -->");
    scanf("%f %f %f %f %f", &maths ,&physics ,&chem ,&english, &cs);
    float average = (maths+chem+physics+english+cs)/5.0;
    printf("the average is %.2f",average);
    return 0;
}
// journery of 450km 
// take input from user
// take another input what sthe current fuel price
// let suppose its 100 rs per km/litre
// toll chargers take as input 
// toll chargers 90 rs 
// average of car is 15 kmpl
// to find the fuel spend 
// to find to total money spend in the journeyy 