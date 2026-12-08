/*
 * Author: Jefferson Lupac
 * Date: 06 December, 2026
 * The C programming language chapter 1 exercise 1-20 Write a program detab
 * that replaces tabs in the input with the proper number of blanks to space to
 * the next tab stop. Assume a fixed set of tab stops, say every n columns.
 * Should n be a variable or a symbolic parameter?
 */

#include <stdio.h>

#define TAB_STOP 8

unsigned int detab(unsigned int column);

int main()
{
    int c;
    unsigned int cur_column = 0;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            for (int i = detab(cur_column); i > 0; --i) {
                putchar(' ');
                ++cur_column;
            }
        } else if (c == '\n') {
            putchar(c);
            cur_column = 0;
        } else {
            putchar(c);
            ++cur_column;
        }
    }

    return 0;
}

unsigned int detab(unsigned int column)
{
    return TAB_STOP - (column % TAB_STOP);
}
