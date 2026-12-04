/*
 * Author: Jefferson Lupac
 * Date: 03 December, 2026
 * The C programming language chapter 1 exercise 1-18. Write a program to
 * remove trailing blanks and tabs from each line of input, and to delete
 * entirely blank lines.
 */

#include <stdio.h>
#define MAX_LINE 1000

unsigned int get_line(char string[], unsigned int lim);

int main()
{
    unsigned int len;
    int i;
    char line[MAX_LINE];

    while ((len = get_line(line, MAX_LINE)) > 0) {
        for (i = len - 1; i >= 0 && (line[i] == ' ' || line[i] == '\t' || line[i] == '\n'); --i) {
            // Empty block
        }
        if (i >= 0) {
            line[++i] = '\n';
            line[++i] = '\0';
        } else {
            line[0] = '\0';
        }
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
