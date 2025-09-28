#include<stdio.h>
int main()
{

int Power; 
char color;
	printf("This is traffic control setup 111012\n");
	printf("Check if power of signal is on ");
	printf("\nType 1 is power is ON and 2 if power is OFF\n");
	scanf("%d",&Power);
	
	if(Power==1){
		printf("what is the light colour\n");
		printf("type R for red\ntype Y for yellow\ntype G for green\n");
		fflush(stdin);
		scanf(" %c",&color);
		if(color=='r' || color == 'R'){printf("\nStop");
		}
		else if(color== 'y'||color == 'Y'){printf("\nCaution");
		}
		else if(color=='g'||color=='G'){printf("\nGo");
	    }
		else{printf("invalid input");}
	}
	else if(Power==2){printf("Signal off");
	}
	else{printf("invalid input");}
	
	return 0;
  
}

