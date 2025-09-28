#include <stdio.h>
int main()
// i am assuming user will only input integer value as queston does not state specifically else here i could have used float variable instead of integer//////
{ int a,b,c,disc;
	printf("input the value of constants A,B and C\n");
	printf("input the value A  \n");
	scanf("%d",&a);
	printf("input the value B  \n");
	scanf("%d",&b);
	printf("input the value C  \n");
	scanf("%d",&c);
	
	printf("Equation = %dX^2 + %dX + %d\n",a,b,c);
	disc=b*b-4*a*c;
	
	printf("The discriminate is %d",disc);
	
		if(disc>0){printf("\nThe equation has two real roots");}
		else if(disc<0){printf("\nThe equation has no real roots");}
		else{printf("\nThe equation has one real roots");}
		
		return 0;
	}
 

