#include <stdio.h>

struct Temperature {
	float celsius;
        float fahrenheit;
};

int main() {
        struct Temperature t;

   
        printf("Enter temperature in Celsius: ");
        scanf("%f", &t.celsius);

   
        t.fahrenheit = (t.celsius * 9 / 5) + 32;

    
        printf("Celsius %f\n", t.celsius);
        printf("Fahrenheit %f", t.fahrenheit);

  
}

