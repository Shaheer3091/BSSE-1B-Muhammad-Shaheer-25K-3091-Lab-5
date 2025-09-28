#include<stdio.h>
int main()
{ char room,feature;
	printf("WELCOME TO ALLIANCE HOME COMMAND\n");
    printf("\nWhich room do you want to operate in?\nType 'L' for living room\nType 'K' for Kitchen\n");
    scanf(" %c",&room);
    
    switch(room){
    	case 'L':case 'l': 
		printf("\nWhich feature you want to use?\nType 'T' for thermostats\nType 'L' for Lights\n");
		scanf(" %c",&feature);
		switch(feature){
			case 't':case'T':printf("\nSetting Living room Temperature");
			break;
			case 'l':case'L':printf("\nAdjusting ambient lighting");
			break;
		}
		break;
		
			case 'k':case 'K': 
		printf("\nWhich feature you want to use?\nType 'T' for thermostats\nType 'L' for Lights\n");
		scanf(" %c",&feature);
		switch(feature){
			case 't':case'T':printf("\nSetting Kitchen Temperature");
			break;
			case 'l':case'L':printf("\nTurning on bright task lighting");
			break;
		}
	}
    
    
}
