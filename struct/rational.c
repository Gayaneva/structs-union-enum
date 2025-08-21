#include <stdio.h>

struct Rational {
	int numerator;
        int denominator;
};

int main() {
        struct Rational r1 = {0,0};
	struct Rational r2 = {0,0};
	struct Rational sum = {0,0};
	struct Rational product = {0,0};

        printf("Enter first rational number (numerator denominator): ");
        scanf("%d %d", &r1.numerator, &r1.denominator);

  
        printf("Enter second rational number (numerator denominator): ");
        scanf("%d %d", &r2.numerator, &r2.denominator);

    
        sum.numerator = r1.numerator * r2.denominator + r2.numerator * r1.denominator;
        sum.denominator = r1.denominator * r2.denominator;

   
        product.numerator = r1.numerator * r2.numerator;
        product.denominator = r1.denominator * r2.denominator;

   
        printf("Sum is %d/%d\n", sum.numerator, sum.denominator);
        printf("Product is %d/%d\n", product.numerator, product.denominator);
}

