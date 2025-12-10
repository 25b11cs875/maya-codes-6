#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    double s = (a + b + c) / 2.0;
    double area = s * (s - a) * (s - b) * (s - c);

    if (area < 0)      // Not a valid triangle
        area = 0.0;
    else
        area = sqrt(area);

    printf("%.4lf
", area);

    return 0;
}

