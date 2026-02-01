#include <stdio.h>
#include <math.h>

void print_numbers(double xs[], int lenght);
void print_points(double xs[], double ys[], int lenght);
void dists(double ys[], double xs[], int lenght, double ds[]);



int main(void){
    double xs[] = {0,7,3,8,1};
    double ys[] = {4,0,3,3,5};

    int length = 5;

    printf("xs:\n");
    print_numbers(xs, length);

    printf("\nys:\n");
    print_numbers(ys, length);

    printf("\nPoints:\n");
    print_points(xs, ys, length);

    double ds[length-1];
    dists(ys,xs,length,ds);

    printf("\nDists:\n");
    print_numbers(ds,length-1);

    return 0;
}


void print_numbers(double xs[], int lenght) {
    for (int i = 0; i < lenght; i++) {
        printf("%lf\n", xs[i]);
    }
}

void print_points(double xs[], double ys[], int lenght) {
    for (int i = 0; i < lenght; i++) {
        printf("(%lf, %lf)\n", xs[i], ys[i]);
    }
}

void dists(double ys[], double xs[], int lenght, double ds[]) {
    for (int i = 0; i < lenght; i++) {
        ds[i] = sqrt(pow((xs[i + 1] - xs[i]), 2) + pow((ys[i + 1] - ys[i]), 2));
    }
}