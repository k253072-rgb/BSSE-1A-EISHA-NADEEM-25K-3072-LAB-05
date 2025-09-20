#include<stdio.h>
#include<string.h>
int main()
{
	char color;
	printf("Enter 'R' for red, 'Y' for yellow, 'G' for green: \n");
	scanf("%s",&color);
	if(color == 'R')
	{
		printf("\tSTOP!");
	}else if(color == 'Y')
	{
		printf("\tCAUTION!");
	}else if(color == 'G')
	{
		printf("\tGO!");
	}
	return 0;
}
