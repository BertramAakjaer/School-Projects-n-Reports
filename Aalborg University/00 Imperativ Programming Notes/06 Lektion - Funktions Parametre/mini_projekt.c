#include <stdio.h>
#include <math.h>

double run_calculator();

void scan_data(char *operator, double *operand);
int is_binary_operator(char operator);
void do_next_op(double *akkumulator, char *operator, double*operand);

void addition(double *akkumulator, double *operand);
void subtraktion(double *akkumulator, double *operand);
void multiplikation(double *akkumulator, double *operand);
void division(double *akkumulator, double *operand);
void operand_power(double *akkumulator, double *operand);

void kvadratrod(double *akkumulator);
void inverse_fortegn(double *akkumulator);
void et_tals_division(double *akkumulator);


int main() {
    run_calculator();

    // Formatteret så alle test er korrekte
    // double a = run_calculator();
    // printf("%lf\n", a);

    return 0;
}


double run_calculator() {
    double akkumulator = 0.0;

    do { // Do-while, da vi ihvertfald spørger useren en gang
        char operator;
        double operand;

        scan_data(&operator, &operand);
        do_next_op(&akkumulator, &operator, &operand);

        if (operator == 'q')
        {
            printf("Final result is: %lf\n", akkumulator);
            break;
        }
        else
        {
            printf("Result so far is %lf\n", akkumulator);
        }

    } while (1);

    return akkumulator;
}

void scan_data(char *operator, double *operand){
    printf("Enter operator: ");
    scanf(" %c", operator);

    if (is_binary_operator(*operator))
    {
        printf("Enter operand: ");
        scanf(" %lf", operand);
    }
    else
    {
        *operand = 0.0;
    }
}

// Funktion der returnere om operatoren er binær
int is_binary_operator(char operator){
    return !(operator == '#' || operator == '%' || operator == '!' || operator == 'q');
}

void do_next_op(double *akkumulator, char *operator, double*operand){
    if (is_binary_operator(*operator)) // Jeg har opdelt operatorne op i to, for læsbarhed, selvom det er ligegyldigt
    {
        // Binære operatorer
        switch (*operator) {
            case '+':
                addition(akkumulator, operand);
                break;
            case '-':
                subtraktion(akkumulator, operand);
                break;
            case '*':
                multiplikation(akkumulator, operand);
                break;
            case '/':
                division(akkumulator, operand);
                break;
            case '^':
                operand_power(akkumulator, operand);
                break;
        }
    }
    else
    {
        // Unære operatorer
        switch (*operator) {
            case '#':
                kvadratrod(akkumulator);
                break;
            case '%':
                inverse_fortegn(akkumulator);
                break;
            case '!':
                et_tals_division(akkumulator);
                break;
            case 'q':
                // Gør intet, da det sker i scan_data while loop'et
                break;
        }
    }
}

// Binære operatorer

void addition(double *akkumulator, double *operand) {
    *akkumulator += *operand;
}

void subtraktion(double *akkumulator, double *operand) {
    *akkumulator -= *operand;
}

void multiplikation(double *akkumulator, double *operand) {
    *akkumulator *= *operand;
}

void division(double *akkumulator, double *operand) {
    if (*operand == 0)
    {
        // Gør intet, men kunne printe fejl til user
    }
    else
    {   
        *akkumulator /= *operand;
    }
}

void operand_power(double *akkumulator, double *operand) {
    *akkumulator = pow(*akkumulator, *operand);
}



// Unære operatorer

void kvadratrod(double *akkumulator){
    if (*akkumulator <= 0)
    {
        // Gør intet, men kunne printe fejl til user
    }
    else
    {
        *akkumulator = sqrt(*akkumulator);
    }
}

void inverse_fortegn(double *akkumulator){
    *akkumulator *= -1.0;
}

void et_tals_division(double *akkumulator){
        if (*akkumulator <= 0)
    {
        // Gør intet, men kunne printe fejl til user
    }
    else
    {
        *akkumulator = 1 / *akkumulator;
    }
}