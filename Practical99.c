/*
Write a menu driven progam to show the use of in-built string functions like strlen, strcat, sfrcpy, strcmp, sfrrev etc*/

/*

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[200], str2[100], temp[200];
    int choice, i, len;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do
    {
        printf("\n\nString Operations Menu");
        printf("\n1. Find Length");
        printf("\n2. Copy String");
        printf("\n3. Concatenate Strings");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length: %d", (int)strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                printf("Copied String: %s", temp);
                break;

            case 3:
                strcat(str1, str2);
                printf("Concatenated String: %s", str1);
                break;

            case 4:
                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                len = strlen(str1);

                for(i = 0; i < len / 2; i++)
                {
                    char ch = str1[i];
                    str1[i] = str1[len - i - 1];
                    str1[len - i - 1] = ch;
                }

                printf("Reversed String: %s", str1);
                break;

            case 6:
                printf("Exiting program");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}
*/
