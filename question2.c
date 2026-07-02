// to calculate the income tax
#include <stdio.h>
int main(){
    float salary;
    printf("Enter your sallary: ");
    scanf("%f", &salary);
    if (salary<=2.5){
    printf("No Tax");
    }
    else if(salary>=2.5 && salary<=5.0){
        printf("tax will be %.2fk", salary*0.05);
    }
    else if (salary>5.0 && salary<=10.0){
        printf("tax will be %.2fL", salary * 0.2);
    }
    else{
        printf("tax will be %.2fL", salary * 0.3);
    }
    return 0;
}