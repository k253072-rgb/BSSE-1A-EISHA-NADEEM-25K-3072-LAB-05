#include<stdio.h>
int main()
{
	int rating;
	printf("Rate the movie 'The Lion King' on scale of 1-5: ");
	scanf("%d",&rating);
	switch(rating)
	{
		case 5:
			printf("\n\tExcellent");
			break;
		case 4:
			printf("\n\tGood");
			break;	
		case 3:
			printf("\n\tAverage");
			break;
		case 2:
			printf("\n\tPoor");
			break;	
		case 1:
			printf("\n\tTerrible");
			break;
		default:
			printf("\n\tInvalid rating! Please enter a number between 1 and 5.");
	}
	return 0;
}
