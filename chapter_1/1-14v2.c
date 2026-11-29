/*
 * Author: Jefferson Lupac
 * Date: 29 November, 2026
 * The C programming language chapter 1 exercise 1-14 version 2 using function.
 * Write a program to print a histogram of the frequencies of different
 * characters in its input.
 */

#include <stdio.h>
#define MAX_CHARS 128

int print_vert_histogram(unsigned int char_counts[], unsigned int max_chars);
int print_hor_histogram(unsigned int char_counts[], unsigned int max_chars);

int main()
{
    unsigned int char_counts[MAX_CHARS] = {0};
    int c;

    while ((c = getchar()) != EOF) {
        if (c >= ' ' && c <= '~') {
            char_counts[c]++;
        }
    }

    print_vert_histogram(char_counts, MAX_CHARS);

    return 0;
}

// Print vertical histogram.
int print_vert_histogram(unsigned int char_counts[], unsigned int max_chars)
{
    unsigned int highest = 0;

    // Find the highest value in char_array.
    for (unsigned int i = 0; i < max_chars; ++i) {
        if (char_counts[i] > highest) {
            highest = char_counts[i];
        }
    }

    while (highest) {
        printf("%4d ", highest);

        for (unsigned int j = 0; j < max_chars; ++j) {
            if (char_counts[j] >= highest) {
                putchar('*');
                putchar(' ');
            } else if (char_counts[j]) {
                putchar(' ');
                putchar(' ');
            }
        }

        putchar('\n');
        --highest;
    }

    printf("     ");
    for (unsigned int i = 0; i < max_chars; ++i) {
        if (char_counts[i]) {
            putchar(i);
            putchar(' ');
        }
    }
    putchar('\n');

    return 0;
}

// Print horizontal histogram.
int print_hor_histogram(unsigned int char_counts[], unsigned int max_chars)
{
    for (unsigned int i = 0; i < max_chars; ++i) {
        if (char_counts[i]) {
            putchar(i);
            putchar(' ');
            for (unsigned int j = 0; j < char_counts[i]; ++j) {
                putchar('*');
            }
            putchar('\n');
        }
    }

    return 0;
}
