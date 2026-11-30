/*
 * Author: Jefferson Lupac
 * Date: 30 November, 2026
 * The C programming language chapter 1 exercise 1-16. Revise the main routine
 * of the longest-line program so it will correctly print the length of
 * arbitrarily long input lines, and as much as possible of the text.
 */

#include <stdio.h>
#define MAX_LINE 10

unsigned int get_line(char string[], unsigned int lim);
void copy_string(char from[], char to[]);

int main()
{
    unsigned int len, longest = 0;
    int c;
    char line[MAX_LINE], longest_line[MAX_LINE];

    while ((len = get_line(line, MAX_LINE)) > 0) {
        if (line[len - 1] != '\n') {
            while ((c = getchar()) != '\n' && c != EOF) {
                ++len;
            }
            if (c == '\n') {
                ++len;
            }
        }
        if (len > longest) {
            longest = len;
            copy_string(line, longest_line);
        }
    }
    printf("Longest %d: %s\n", longest, longest_line);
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

void copy_string(char from[], char to[])
{
    unsigned int i = 0;

    while ((to[i] = from[i])) {
        i++;
    }
}
