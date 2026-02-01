#include <stdio.h>
#include <math.h>

#include "CuTest.h"

double findRootBetween(double (*f)(double), double l, double u, double tolerance) {
    double mid;
    while (fabs(u - l) > tolerance) {
        mid = (l + u) / 2.0;
        if (f(l) * f(mid) < 0) {
            u = mid;
        } else {
            l = mid;
        }
    }
    return (l + u) / 2.0;
}

double quadratic(double x) {
    return x * x - 4; // x² - 4
}

double cubic(double x) {
    return x * x * x - 8; // x³ - 8
}

double sine(double x) {
    return sin(x); // sin(x)
}




void test_find_root_between_quadratic_result(CuTest *tc){
    double lower_bound = 1.0;
    double upper_bound = 5.0;
    double tolerance = 0.0001;
    double (*quadraticFunction)(double) = &quadratic;

    // Root of x^2 - 4 is 2.0 in the interval [1.0, 5.0]
    double actual = findRootBetween(quadraticFunction, lower_bound, upper_bound, tolerance);
    
    double expected = 2.0;
    
    // Check with a slightly tighter tolerance for the assertion (0.00001)
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}


void test_find_root_between_quadratic_negative_root(CuTest *tc) {
    double lower_bound = -5.0;
    double upper_bound = -1.0;
    double tolerance = 0.0001;
    double (*quadraticFunction)(double) = &quadratic;

    // Root of x^2 - 4 is -2.0 in the interval [-5.0, -1.0]
    double actual = findRootBetween(quadraticFunction, lower_bound, upper_bound, tolerance);
    
    double expected = -2.0;
    
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}

void test_find_root_between_cubic_positive_root(CuTest *tc) {
    double lower_bound = 0.0;
    double upper_bound = 3.0;
    // Test with a very tight tolerance (0.000001)
    double tolerance = 0.000001; 
    double (*cubicFunction)(double) = &cubic;

    // Root of x^3 - 8 is 2.0 in the interval [0.0, 3.0]
    double actual = findRootBetween(cubicFunction, lower_bound, upper_bound, tolerance);
    
    double expected = 2.0;
    
    CuAssertDblEquals(tc, expected, actual, 0.000001);
}

void test_find_root_between_sine_zero_root(CuTest *tc) {
    double lower_bound = -1.0;
    double upper_bound = 1.0;
    double tolerance = 0.001;
    double (*sineFunction)(double) = &sine;

    // Root of sin(x) is 0.0 in the interval [-1.0, 1.0]
    double actual = findRootBetween(sineFunction, lower_bound, upper_bound, tolerance);
    
    double expected = 0.0;
    
    CuAssertDblEquals(tc, expected, actual, 0.0001);
}

void test_find_root_between_sine_pi_root_tight_bounds(CuTest *tc) {
    double lower_bound = 3.0;
    double upper_bound = 3.2;
    double tolerance = 0.0001;
    double (*sineFunction)(double) = &sine;

    // Root of sin(x) is pi (~3.14159) in the interval [3.0, 3.2]
    double actual = findRootBetween(sineFunction, lower_bound, upper_bound, tolerance);
    
    double expected = M_PI; // M_PI is often defined in <math.h> for pi
    
    CuAssertDblEquals(tc, expected, actual, 0.0001);
}



CuSuite* test_root_between_get_suite() {
    CuSuite* suite = CuSuiteNew();
    
    // Add all test functions to the suite
    SUITE_ADD_TEST(suite, test_find_root_between_quadratic_result);
    SUITE_ADD_TEST(suite, test_find_root_between_quadratic_negative_root);
    SUITE_ADD_TEST(suite, test_find_root_between_cubic_positive_root);
    SUITE_ADD_TEST(suite, test_find_root_between_sine_zero_root);
    SUITE_ADD_TEST(suite, test_find_root_between_sine_pi_root_tight_bounds);

    return suite;
}