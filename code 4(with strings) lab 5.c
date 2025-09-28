#include<stdio.h>
#include<string.h>
int main()
{ /////////////////In this we use string concept whih i took from other sources as its not taught yet same question without string logic is also performed///////
	char username[50] ="student",user[50];
	int  password = 1234,pass;
	
	printf("USER SIGN IN PORTAL\n");
	printf("Enter the Username\n");
	
	scanf("%s",&user);
	printf("\nEnter the Password\n");
	scanf("%d",&pass);
	
	
	if(strcmp(username, user) == 0){
		if(password==pass){printf("\nLogged in Successfully\n");}
		else {printf("\nIncorrect Password\n");} 
		}
	else{printf("\nIncorrect Username\n");}
	
	return 0;
	
}
