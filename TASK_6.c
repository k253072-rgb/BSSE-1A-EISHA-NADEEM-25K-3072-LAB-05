#include <stdio.h>

int main()
{
    int num1,num2;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
	(num1>num2)?printf("First number is greater than second"):printf("Second number is greater than first");
    
    return 0;
}
