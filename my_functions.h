/*
    Author: Jefferson Lupac
    Date: October 31, 2026
    My functions header
*/

#ifndef MY_FUNCTIONS_H
#define MY_FUNCTIONS_H

// Convert fahrenheit to celsius.
double to_celsius(float fahrenheit);

// Convert celsius to fahrenheit.
double to_fahrenheit(float celsius);

// Print vertical histogram.
int print_vert_histogram(unsigned int char_counts[], unsigned int max_chars);

// Print horizontal histogram.
int print_hor_histogram(unsigned int char_counts[], unsigned int max_chars);

#endif
