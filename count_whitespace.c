#include <stdio.h>

int main(void)
{
    int c;
    long blanks = 0;
    long tabs = 0;
    long newlines = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ')
            ++blanks;

        if (c == '\t')
            ++tabs;

        if (c == '\n')
            ++newlines;
    }

    printf("Blanks:   %ld\n", blanks);
    printf("Tabs:     %ld\n", tabs);
    printf("Newlines: %ld\n", newlines);

    return 0;
}
