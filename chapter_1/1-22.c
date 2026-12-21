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

    for (int i = 0; line[i]; ++i)
    {
        if (line[i] == ' ' || line[i] == '\t' || line[i] == '\n')
        {
            pos_last_blank = i;
        }

        if (pos_column >= LINE_WIDTH)
        {
            while (last_index < pos_last_blank)
            {
                putchar(line[last_index++]);
            }
            putchar('\n');
            last_index++;
            pos_column = i - pos_last_blank;
            pos_last_blank = 0;
        }

        if (line[i] == '\t')
        {
            pos_column += TAB_STOP - (pos_column % TAB_STOP);
        }
        else if (line[i] == '\n')
        {
            putchar(line[pos_last_blank]);
            pos_column = 0;
            pos_last_blank = 0;
        }
        else
        {
            ++pos_column;
        }
    }
}
