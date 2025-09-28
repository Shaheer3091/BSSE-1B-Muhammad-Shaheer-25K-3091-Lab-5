#include<stdio.h>
int main()
{
	int age;
	printf("wlecome to the movie arena\n");
	printf("input your age so we can evaluate your ticket status\n");
	scanf("%d",&age);
	
	if(age<5){printf("No ticket for you kiddo enjoy for free");}
	else if (age>65){printf("you will receive an senior citizen discount");}
	else{printf("you need a standard ticket");}
	
	return 0;
		
}
