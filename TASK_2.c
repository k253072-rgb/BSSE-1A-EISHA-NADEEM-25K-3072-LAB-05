#include<stdio.h>
int main()
{
	int age;
	printf("Enter your age: ");
	scanf("%d",&age);
	if(age>0 && age<=12)
	{
		printf("\n CHILD");
	}else if(age>=13 && age<=19)
	{
		printf("\n TEENAGER");
	}else if(age>=20 && age<=64)
	{
		printf("\n ADULT");
	}else if(age>=65)
	{
		printf("SENIOR");
	}
	return 0;
}
