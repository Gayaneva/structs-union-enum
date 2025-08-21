#include <stdio.h>
#include "enum.h"

int main() {
   
    int month = 0;
    enum Season season;

    printf("Enter month number");
    scanf("%d", &month);

    if (month == 12 || month == 1 || month == 2)
        season = WINTER;
    else if (month >= 3 && month <= 5)
        season = SPRING;
    else if (month >= 6 && month <= 8)
        season = SUMMER;
    else if (month >= 9 && month <= 11)
        season = FALL;
    else {
        printf("Invalid\n");
        return 1;
    }

    switch (season) {
        case WINTER:
		 printf("Season: WINTER\n");
		 break;
        case SPRING:
		 printf("Season: SPRING\n");
		 break;
        case SUMMER:
		 printf("Season: SUMMER\n");
		 break;
        case FALL:  
		 printf("Season: FALL\n");
	         break;
    }

    printf("\n");

   
    int signal = 0;
    printf("Enter signal ");
    scanf("%d", &signal);

    switch(signal) {
        case RED: 
	  	 printf("RED, Stop\n");
		 break;
        case YELLOW:
		 printf("YELLOW, Ready\n");
		 break;
        case GREEN: 
		 printf("GREEN, Go\n");
		 break;
        default:
		 printf("Invalid\n");
    }

    printf("\n");

    
    float prices[] = { 5.0, 7.5, 10.0, 12.5 };
    const char *sizeNames[] = { "SMALL", "MEDIUM", "LARGE", "EXTRA_LARGE" };

    printf("Pizza prices\n");
    for (int i = SMALL; i <= EXTRA_LARGE; i++) {
        printf("%s %f\n", sizeNames[i], prices[i]);
    }

    int choice = 0;
    scanf("%d", &choice);
    if (choice >= SMALL && choice <= EXTRA_LARGE) {
        printf("%s %f\n", sizeNames[choice], prices[choice]);
    } else {
        printf("Invalid size\n");
    }
   printf("\n");
  
    int perm = 0;
    printf("Enter file permission number ");
    scanf("%d", &perm);

    if (perm & READ) 
	printf("READ ");
    if (perm & WRITE)
	 printf("WRITE ");
    if (perm & EXECUTE)
	 printf("EXECUTE ");
    if (!(perm & (READ|WRITE|EXECUTE)))
	 printf("None");
    printf("\n");

    return 0;
}

