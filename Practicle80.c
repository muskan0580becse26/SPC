/*
Question: Read u, a, t, b, c, and p, then evaluate:
V = u + at
S = ut + (at^2)/2
T = 2a + sqrt(b) + 9c
H = sqrt(b^2 + p^2)
*/

#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    double V = u + a * t;
    double S = u * t + (a * t * t) / 2.0;
    double T = 2.0 * a + sqrt(b) + 9.0 * c;
    double H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
