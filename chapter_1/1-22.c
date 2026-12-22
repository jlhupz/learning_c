/*
 * Author: Jefferson Lupac
 * Date: 20 December, 2026
 * The C programming language chapter 1 exercise 1-22. Write a program to
 * “fold” long input lines into two or more shorter lines after the last
 * non-blank character that occurs before the n-th column of input. Make sure
 * your program does something intelligent with very long lines, and if there
 * are no blanks or tabs before the specified column.
 */

#include <stdio.h>

#define MAX_LINE 1000
#define LINE_WIDTH 10
#define TAB_STOP 8

int fold_line(char line[]);

int main()
{
    int c, i;
    char line[MAX_LINE] = {0};

    for (i = 0; (line[i] = c = getchar()) != EOF && i < MAX_LINE - 1; ++i)
    {
        // Empty block
    }

    line[i] = '\0';

    fold_line(line);

    return 0;
}

int fold_line(char line[])
{
    unsigned int pos_column = 0;
    unsigned int pos_last_blank = 0;
    unsigned int last_index = 0;

    for (unsigned int i = 0; line[i]; ++i)
    {
        ++pos_column;
        if (line[i] == ' ' || line[i] == '\t')
        {
            if (line[i] == '\t')
            {
                pos_column += TAB_STOP - (pos_column % TAB_STOP);
            }
            pos_last_blank = i;
        }
        else if (line[i] == '\n')
        {
            while (last_index <= i)
            {
                putchar(line[last_index++]);
            }
            pos_column = 0;
            pos_last_blank = 0;
        }
        else if (pos_column >= LINE_WIDTH)
        {
            if (line[i + 1] == ' ' || line[i + 1] == '\t' || pos_last_blank == 0)
            {
                pos_last_blank = i + 1;
            }
            while (last_index < pos_last_blank)
            {
                putchar(line[last_index++]);
            }
            putchar('\n');
            if (pos_last_blank != 0)
            {
                last_index++;
                pos_column = i - pos_last_blank;
            }
            else
            {
                pos_column = 0;
            }
            pos_last_blank = 0;
        }
    }

    return 0;
}
