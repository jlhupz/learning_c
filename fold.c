#include <stdio.h>
#define MAX_LINE 1000
#define LINE_WIDTH 10

unsigned int get_line(char string[], unsigned int lim);

int main()
{
    int len;
    char line[MAX_LINE];

    while ((len = get_line(line, MAX_LINE)) > 0)
    {
        int start = 0;

        // Keep folding as long as the remaining characters exceed our limit
        while (len - start > LINE_WIDTH)
        {
            int i;

            // Search backwards from the fold limit to find a space or tab
            for (i = start + LINE_WIDTH - 1; i > start && line[i] != ' ' && line[i] != '\t'; --i)
            {
                // Empty block
            }

            if (i == start)
            {
                // Massive word boundary condition!
                i = start + LINE_WIDTH - 1;
            }

            // Print exactly this chunk
            for (int j = start; j <= i; ++j)
            {
                putchar(line[j]);
            }
            putchar('\n');

            // Move the start index forward for the next chunk
            // (This safely skips over the space we folded on!)
            start = i + 1;
        }
        // Print the remaining characters of the line
        printf("%s", &line[start]);
    }
}

unsigned int get_line(char string[], unsigned int lim)
{
    int c;
    unsigned int i;

    for (i = 0; i < lim - 1 && (c = getchar()) != '\n' && c != EOF; ++i)
    {
        string[i] = c;
    }
    if (c == '\n')
    {
        string[i++] = c;
    }
    string[i] = '\0';
    return i;
}
