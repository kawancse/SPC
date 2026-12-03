// serch an element in array 
#include <stdio.h>

int main() {
    int numbers[50];
    int size,key;
    int count =0;
    scanf("%d",&size);
    for (int i=0;i<size;i++) {
        scanf("%d",&numbers[i]);
    }
    scanf("%d",&key);
    for (int i=0;i<size;i++) {
        if (numbers[i] == key){
            count++;
        }
    }
    printf("%d found %d time(s)\n", key, count);
    return 0;
}