/*
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW

*/

/*
#include <stdio.h>

int main()
{
    void reverse(char *str, int start, int end) {
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}
    char str[201];
    
    if (scanf(" %[^\n]", str) != 1) {
        return 0;
    }
    int len = strlen(str);
    int word_start = 0;
    for (int i = 0; i <= len; i++) {
        // When a space or the end of the string is reached, reverse the current word
        if (str[i] == ' ' || str[i] == '\0') {
            reverse(str, word_start, i - 1);
            word_start = i + 1; // Move start index to the beginning of the next word
        }
    }
    // Output the modified sentence
    printf("%s\n", str);
  
    return 0;
}
*/
