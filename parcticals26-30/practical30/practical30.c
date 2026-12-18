#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    do {
        printf("\n\n1. strlen");
        printf("\n2. strcat");
        printf("\n3. strcpy");
        printf("\n4. strcmp");
        printf("\n5. strrev");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string = %s", temp);
                break;

            case 3:
                strcpy(temp, str2);
                printf("Copied string = %s", temp);
                break;

            case 4:
                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                strcpy(temp, str1);
                strrev(temp);
                printf("Reversed string = %s", temp);
                break;

            case 6:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}