#include<stdio.h>
int main()
{//////////without sting variant of same question using userid instead of username/////////
	int userid=243120,user;
	int  password = 1234,pass;
	
	printf("USER SIGN IN PORTAL\n");
	printf("Enter the Username\n");
	
	scanf("%d",&user);
	printf("\nEnter the Password\n");
	scanf("%d",&pass);
	
	if(userid==user){
		if(password==pass){printf("\nLogged in Successfully\n");}
		else {printf("\nIncorrect Password\n");} 
		}
	else{printf("\nIncorrect Username\n");}
	
	return 0;
	
}
