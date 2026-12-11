/*
 * Author: Jefferson Lupac
 * Date: 07 December, 2026
 * The C programming language chapter 1 exercise 1-21. Write a program entab
 * that replaces strings of blanks by the minimum number of tabs and blanks to
 * achieve the same spacing. Use the same tab stops as for detab. When either a
 * tab or a single blank would suffice to reach a tab stop, which should be
 * given preference?
 */

#include <stdio.h>

#define TAB_STOP 8

int main()
{
    int c;
    unsigned int cur_column = 0, num_spaces = 0;

    while ((c = getchar()) != EOF) {
        ++cur_column;
        if (c == ' ') {
            ++num_spaces;
            if ((cur_column % TAB_STOP) == 0 && num_spaces > 1) {
                putchar('\t');
                num_spaces = 0;
            }
        } else if (c == '\t') {
            putchar(c);
            cur_column = cur_column + (TAB_STOP - ((cur_column - 1) % TAB_STOP)) - 1;
            num_spaces = 0;
        } else if (c == '\n') {
            putchar('\n');
            cur_column = 0;
        } else {
            while (num_spaces) {
                putchar(' ');
                num_spaces--;
            }
            putchar(c);
        }
    }

    return 0;
}
