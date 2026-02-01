#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include "CuTest.h"

double calc_side(double x1, double y1, double x2, double y2) {
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt(dx*dx + dy*dy);
}


// --- Test Cases ---

void test_calc_side_horizontal(CuTest *tc){
    double actual = calc_side(0.0, 0.0, 1.0, 0.0);
    double expected = 1.0;
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}

void test_calc_side_vertical(CuTest *tc){
    double actual = calc_side(5.0, 2.0, 5.0, 7.0);
    double expected = 5.0; // Distance is 7 - 2 = 5
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}

void test_calc_side_negative_coords(CuTest *tc){
    double actual = calc_side(-1.0, -1.0, -4.0, -5.0);
    double expected = 5.0;
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}


void test_calc_side_pythagorean(CuTest *tc){
    double actual = calc_side(0.0, 0.0, 3.0, 4.0);
    double expected = 5.0; // sqrt(3^2 + 4^2) = sqrt(9 + 16) = sqrt(25) = 5
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}

void test_calc_side_irrational_result(CuTest *tc){
    double actual = calc_side(1.0, 1.0, 2.0, 2.0);
    double expected = sqrt(2.0); // approx 1.41421356
    CuAssertDblEquals(tc, expected, actual, 0.00001);
}



// Update the suite function to include all the new tests
CuSuite* test_calc_side_get_suite() {
    CuSuite* suite = CuSuiteNew();
    
    // Add all test functions to the suite
    SUITE_ADD_TEST(suite, test_calc_side_horizontal);
    SUITE_ADD_TEST(suite, test_calc_side_vertical);
    SUITE_ADD_TEST(suite, test_calc_side_negative_coords);
    SUITE_ADD_TEST(suite, test_calc_side_pythagorean);
    SUITE_ADD_TEST(suite, test_calc_side_irrational_result);

    return suite;
}