#include <stdio.h>
double multi_apply(double (*f)(double), int n, double s);
double half(double x);
double tripple(double x);


int main() {
    double out_multi_apply = multi_apply(half, 4, 16.0);
    printf("%lf\n", out_multi_apply);

    return 0;
}

double multi_apply(double (*f)(double), int n, double s) {
    double temp = s;
    for (int i = 0; i < n; i++)
    {
        temp = f(temp);
    }

    return temp;
}

double half(double x) {
    return x/2;
}

double tripple(double x) {
    return x*3;
}