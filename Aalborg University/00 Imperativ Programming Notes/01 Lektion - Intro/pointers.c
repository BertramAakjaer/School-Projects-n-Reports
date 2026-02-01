#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Employee_t
{
    int id;
    int salary;
    bool staff;
};

int test_function () {

    static int n_called = 0;
    n_called++;

    return n_called;

}

void initialize_employee (struct Employee_t *e)
{
    static int numEmployees = 0;
    numEmployees++;

    e->id = numEmployees;
    e->salary = 1000;
    e->staff = true;
    return;
}

int main(void)
{
    int n = 4;
    struct Employee_t *employees = malloc(sizeof(struct Employee_t) * n);
    if (employees == NULL)
    {
        printf("The allocator failed!\n");
        return 1;
    }

    initialize_employee(&employees[0]);

    printf("Employee 0's salary: %d\n", employees[0].salary);

    free(employees);
    employees = NULL;

    printf("%d\n", sizeof(n));

    test_function();
    test_function();
    test_function();
    test_function();
    test_function();
    test_function();
    test_function();
    int a = test_function();

    printf("%d\n", a);


    return 0;
}