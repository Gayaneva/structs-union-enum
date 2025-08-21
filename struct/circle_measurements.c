#include <stdio.h>
#define PI 3.1415

struct Circle {
	float radius;
};

int main() {
	struct Circle c;

    
        printf("Enter radius: ");
        scanf("%f", &c.radius);

    
       float circumference = 2 * PI * c.radius;
       float area = PI * c.radius * c.radius;

    
       printf("Circumference is %f\n", circumference);
       printf("Area is %f ", area);

   
}




