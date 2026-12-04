
#include <stdio.h>

int main()
{
    float basicSalary, allowances, deductions, takeHomeSalary;

    printf("Enter basic salary: ");
    scanf("%f", &basicSalary);

    printf("Enter total allowances: ");
    scanf("%f", &allowances);

    printf("Enter total deductions: ");
    scanf("%f", &deductions);

    takeHomeSalary = basicSalary + allowances - deductions;

    printf("Take-home Salary = %.2f\n", takeHomeSalary);

    return 0;
}
