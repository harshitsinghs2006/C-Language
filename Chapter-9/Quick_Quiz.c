// WRITE A PROGRAM TO STORE DETAILS OF 3 EMPLOYEES FROM USER DEFINED DATA.
// USE TEH STRUCTURE DECLARE ABOVE 

#include <stdio.h>

struct employee {
    int code;
    float salary;
    char name[10];
};

int main() {

    struct employee e1;

    printf("Enter the value of code-:");
    scanf("%d", &e1.code);

    printf("Enter the Salary-:");
    scanf("%f", &e1.salary);

    printf("Enter the name-:");
    scanf("%s", &e1.name);

    printf("%d %f %s", e1.code, e1.salary, e1.name);

    return 0;
}