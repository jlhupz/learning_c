
/*
 * Author: Jefferson Lupac
 * Date: 30 November, 2026
 * The C programming language chapter 1 exercise 1-17. Write a program to print
 * all input lines that are longer than 80 characters.

 */

#include <stdio.h>
#define MIN_LINE_LEN 10
#define MAX_LINE 1000

unsigned int get_line(char string[], unsigned int lim);

int main()
{
    unsigned int len;
    char line[MAX_LINE];

    while ((len = get_line(line, MAX_LINE)) > 0) {
        if (len >= MIN_LINE_LEN) {
            printf("%s", line);
        }
    }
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
