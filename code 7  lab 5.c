#include <stdio.h>

int main() {
int permission;

printf("enter the user permission\n");
scanf("%d",&permission);

if (permission & 4) {
 printf("Access given you are in full control\n");
} 
 else if ((permission & 1) && (permission & 2)) {
 printf("Access given to read and write\n");
} 
else if (permission & 1) {
 printf("Access given to read only\n");
} 
else {
 printf("Access not given\n");
}

return 0;
}

