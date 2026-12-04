/*
 * Author: Jefferson Lupac
 * Date: 03 December, 2026
 * The C programming language chapter 1 exercise 1-18. Write a function
 * reverse(s) that reverses the character string s. Use it to write a program
 * that reverses its input a line at a time.
 */

#include <stdio.h>
#define MAX_LINE 1000

unsigned int get_line(char string[], unsigned int lim);
void reverse(char string[], unsigned int len);

int main()
{
    unsigned int len;
    int i;
    char line[MAX_LINE];

    while ((len = get_line(line, MAX_LINE)) > 0) {
        for (i = len - 1; i >= 0 && (line[i] == ' ' || line[i] == '\t' || line[i] == '\n'); --i) {
            // Empty block
        }

        reverse(line, i);
        printf("%s", line);
    }
    return 0;
}

unsigned int get_line(char string[], unsigned int lim)
{
    int c;
    unsigned int i;

    for (i = 0; i < lim - 1 && (c = getchar()) != '\n' && c != EOF; ++i) {
        string[i] = c;
    }
    if (c == '\n') {
        string[i++] = c;
    }
    string[i] = '\0';
    return i;
}

void reverse(char string[], unsigned int len)
{
    unsigned int i;
    char tmp;

    for (i = 0; i < len; ++i, --len) {
        tmp = string[i];
        string[i] = string[len];
        string[len] = tmp;
    }
}
