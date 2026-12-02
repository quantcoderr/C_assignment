#include <stdio.h>

int main()
{
    printf("Line one\nLine two (used \\n)\n");
    printf("Name\tRoll no\tBranch\n");        // \t gives a tab
    printf("ECE\tabc\n");
    printf("Hello\b World\n");                // \b is backspace
    printf("Single quote: \'\n");
    printf("Double quote: \"\n");
    printf("Backslash: \\\n");
    printf("Forward slash: /\n");
    printf("This will get overwritten\rDone!\n");   // \r goes back to start of line
    printf("Beep!\a\n");                      // \a is the alert sound

    return 0;
}
