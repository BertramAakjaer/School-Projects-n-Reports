#include "CuTest.h"
#include "functions.h"
#include <stdio.h>
    
void RunAllTests(void) {
  CuString *output = CuStringNew();
  CuSuite* suite = CuSuiteNew();
     
  CuSuiteAddSuite(suite, test_root_between_get_suite());

  CuSuiteRun(suite);
  CuSuiteSummary(suite, output);
  CuSuiteDetails(suite, output);
  printf("%s\n", output->buffer);
}

int main(void) {
    RunAllTests();
}