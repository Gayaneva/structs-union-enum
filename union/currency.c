#include <stdio.h>

// Սահմանում ենք union Currency
union Currency {
    float usd;
    float eur;
};

int main() {
    union Currency c={0};
    printf("Enter usd ");
    scanf("%f", &c.usd);
   
    printf("usd %f\n", c.usd);
    printf("eur %f\n", c.eur);

   
    printf("Enter euro");
    scanf("%f", &c.eur);

    printf("eur %f\n", c.eur);
    printf("usd  %f\n", c.usd);

    return 0;
}

