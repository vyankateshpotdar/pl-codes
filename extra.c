#include<stdio.h>
int main{
    int num;
    printf("Enter the number ");
    scanf("%d", &num);

    if(num<0){
        printf("Factorail is not defined for negative numbers");

    
    }

    else{
        long result = factorial(num);
        printf("Factorial of %d is %ld\n", num, result);
    }
    return 0;
}
