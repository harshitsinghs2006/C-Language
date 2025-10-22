#include <stdio.h>

struct empolyee
{      // THIS DECLARE A NEW USER DEFINED DATA TYPE
    int code;    
    float salary;
    char name[10];

};
int main() {
    struct empolyee e1, e2;
    strcpy(e1.name, "Happy");
    return 0;
}