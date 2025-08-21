#include <stdio.h>

union Measurement {
      int length;
      float weight;
};

int main() {
    union Measurement m = {0};
    int choice = 0;

    printf("1. Length \n");
    printf("2. Weight \n");
    printf("Enter choice ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter length ");
        scanf("%d", &m.length);
        printf("%d", m.length);
    } else if (choice == 2) {
        printf("Enter weight ");
        scanf("%f", &m.weight);
        printf("%f\n", m.weight);
    }

}

