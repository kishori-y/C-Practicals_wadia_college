/* 2. The basic salary of an employee is decided at the time of employment, 
which may be different for different employees. Apart from basic, 
employee gets 10% of basic as house rent, 30% of basic as dearness 
allowance. A professional tax of 5% of basic is deducted from salary. 
Accept the employee id and basic salary for an employee and output 
the take home salary of the employee. */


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
