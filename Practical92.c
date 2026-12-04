/*
43-44	Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for mafrix addition.
*/
/*

#include <stdio.h>

int main()
{
    int n, i, marks[100];
    int total = 0, highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Highest Marks: %d\n", highest);
    printf("Lowest Marks: %d\n", lowest);

    return 0;
}
*/
