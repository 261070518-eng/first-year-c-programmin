#include<stdio.h>
int main()
{
	int age;
	printf(" enter the age of a person");
	scanf("%d",&age);
	if(age>=18)
	{
		printf(" person is eligilble for voting");
	}
	else
	{
		
		printf(" person is not eligible for voting");
	}
	return 0;
}
