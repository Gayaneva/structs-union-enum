#include <stdio.h>

union Time {
    struct {
        int hours;
        int minutes;
    } hms;
       float totalHours;
};

int main() {
       union Time t = {0};
       int choice = 0;

      printf("1. Hours and Minutes\n");
      printf("2. Total Hours\n");
      scanf("%d", &choice);

    if (choice == 1) {
     
        printf("Enter hours");
        scanf("%d", &t.hms.hours);
        printf("Enter minutes");
        scanf("%d", &t.hms.minutes);

        
        printf("TotalHours = %f\n", t.totalHours);
    } else if (choice == 2) {

        printf("Enter total hours");
        scanf("%f", &t.totalHours);

        printf("hours = %d, minutes = %d\n", t.hms.hours, t.hms.minutes);
    } else {
        printf("Invalid choice\n");
    }

}

