#include <stdio.h>
int main()
{ char subject[50];int pre,cap;

	printf("welcome to course registration portal\n");
	printf("which course you want to register for\n");
	scanf("%s",subject);
	
	printf("\nHave you completed Pre-requisite for %s \n",subject);
	printf("Type 1 for Yes\nType 2 for No\n");
	scanf("%d",&pre);
	
	printf("\nDoes course of %s have capacity available on our site \n",subject);
	printf("Type 1 for Yes\nType 2 for No\n");
	scanf("%d",&cap);
	
	if(pre == 1){
		if(cap== 1){printf("\n\nEnrolled Successfully");}
		else if(cap==2){printf("\n\n Cannot Enroll: course is Full");}
		else{printf("invalid output");}
	}
	else if(pre == 2){
		if(cap== 1){printf("\n\nCannot Enroll : Pre-requisite missing");}
		else if(cap==2){printf("\n\n Cannot Enroll: Pre-requisite missing and course is full");}
		else{printf("invalid output");}
	}
	else{printf("invalid input");}	
}
