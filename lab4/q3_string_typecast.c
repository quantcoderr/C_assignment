#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *s = "3.145";
    char *t = "256";
    char *u = "123456";
    char buf1[20], buf2[20];
    int i = 789;
    long l = 987654;

    // string to number
    printf("atof(\"%s\") = %f\n", s, atof(s));
    printf("atoi(\"%s\") = %d\n", t, atoi(t));
    printf("atol(\"%s\") = %ld\n", u, atol(u));

    // number to string (base 10)
    itoa(i, buf1, 10);
    printf("itoa(%d) = \"%s\"\n", i, buf1);

    ltoa(l, buf2, 10);
    printf("ltoa(%ld) = \"%s\"\n", l, buf2);

    return 0;
}
