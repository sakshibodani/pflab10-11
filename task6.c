#include <stdio.h>
typedef struct
{
    float basic;
    float bonus;
    float deduction;
}salary;
typedef struct  
{
    int id;
    char name[50];
    salary s;  
}emp;
float calculatenetsal(salary s) 
{
    return s.basic+s.bonus-s.deduction;
}

void displayemployee(emp e) 
{
    float net = calculatenetsal(e.s);
    printf("\n--- Employee Salary Details ---\n");
    printf("ID: %d\n", e.id);
    printf("Name: %s\n", e.name);
    printf("Basic Pay: %.2f\n", e.s.basic);
    printf("Bonus: %.2f\n", e.s.bonus);
    printf("Deduction: %.2f\n", e.s.deduction);
    printf("Net Salary: %.2f\n", net);
}

int main() 
{
    emp e;
    printf("Enter Employee ID: ");
    scanf("%d", &e.id);
    printf("Enter Name: ");
    getchar();                    
    fgets(e.name, 50, stdin);
    printf("Enter Basic Pay: ");
    scanf("%f", &e.s.basic);
    printf("Enter Bonus: ");
    scanf("%f", &e.s.bonus);
    printf("Enter Deductions: ");
    scanf("%f", &e.s.deduction);
    displayemployee(e);
    return 0;
}

