#include<stdio.h>
#include<stdlib.h>
void option()
{
	printf("Calculator option are as follow:\n");
	printf("1.Addition\n");
	printf("2.Subtractio\n");
	printf("3.Multiplication\n");
	printf("4.Division\n");
}
int main()
{
	float FN,SN,R;
	int opt;
	option();

	printf("Enter Two Values:");
	scanf("%f %f",&FN,&SN);

	while(1)
	{
		printf("Enter Option:");
		scanf("%d",&opt);

		switch(opt)
		{
		case 1:
			R=FN+SN;
			printf("Sum is:%f",R);
			exit(0);
		case 2:
			R=FN-SN;
			printf("Difference is:%f",R);
			exit(0);
		case 3:
			R=FN*SN;
			printf("Product is:%f",R);
			exit(0);
		case 4:
			R=FN/SN;
			printf("Reminder is:%f",R);
			exit(0);
		default:
			printf("Invalid Option!!\n Choose Right Operation\n");

		}
	}
	 return 0;
}