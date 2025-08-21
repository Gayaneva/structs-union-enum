#include <stdio.h>


struct Person {
	float weight; 
        float height; 
};

int main() {
       struct Person p = {0,0};
       float bmi = 0;

    
       printf("Enter weight ");
       scanf("%f", &p.weight);

       printf("Enter height ");
       scanf("%f", &p.height);

   
       bmi = p.weight / (p.height * p.height);
       printf("BMI = %f\n", bmi);

   
       if (bmi < 18.5)
          printf("Underweight\n");
       else if (bmi < 25.0)
        printf("Normal\n");
       else
        printf("Overweight\n");
}

