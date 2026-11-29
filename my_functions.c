/*
   Author: Jefferson Lupac
   Date: October 31, 2026
   My functions definition
*/

// Own header to ensure consistency.
#include "my_functions.h"
#include <stdio.h>

// Convert fahrenheit to celsius.
double to_celsius(float fahrenheit) { return (5.0 / 9.0) * (fahrenheit - 32); }

// Convert celsius to fahrenheit.
double to_fahrenheit(float celsius) { return celsius * (9.0 / 5.0) + 32; }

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
