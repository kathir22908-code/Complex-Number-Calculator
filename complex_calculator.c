
#include <stdio.h>
#include <stdlib.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex *n1, *n2, *result;

    n1 = (struct Complex *)malloc(sizeof(struct Complex));
    n2 = (struct Complex *)malloc(sizeof(struct Complex));
    result = (struct Complex *)malloc(sizeof(struct Complex));

    if(n1 == NULL || n2 == NULL || result == NULL)
    {
        printf("Memory allocation failed.");
        free(n1);
        free(n2);
        free(result);
        return 1;
    }

    printf("Enter real and imaginary parts of first complex number: ");
    scanf("%f %f", &n1->real, &n1->imag);

    printf("Enter real and imaginary parts of second complex number: ");
    scanf("%f %f", &n2->real, &n2->imag);

    result->real = n1->real + n2->real;
    result->imag = n1->imag + n2->imag;
    printf("\nAddition = %.2f + %.2fi", result->real, result->imag);

    result->real = n1->real - n2->real;
    result->imag = n1->imag - n2->imag;
    printf("\nSubtraction = %.2f + %.2fi", result->real, result->imag);

    result->real = n1->real * n2->real - n1->imag * n2->imag;
    result->imag = n1->real * n2->imag + n1->imag * n2->real;
    printf("\nMultiplication = %.2f + %.2fi", result->real, result->imag);

    float denominator = n2->real * n2->real + n2->imag * n2->imag;

    if(denominator != 0)
    {
        result->real = (n1->real * n2->real + n1->imag * n2->imag) / denominator;
        result->imag = (n1->imag * n2->real - n1->real * n2->imag) / denominator;

        printf("\nDivision = %.2f + %.2fi", result->real, result->imag);
    }
    else
    {
        printf("\nDivision is not possible.");
    }

    free(n1);
    free(n2);
    free(result);

    return 0;
}
