#include <stdio.h>

int main() {
	struct Person {
        float height;
        int age;
   };

       struct Person p1 = {0,0};
       struct Person p2 = {0,0};

       printf("Enter first person's age: ");
       scanf("%d",&p1.age);
       printf("Enter  first person's height: ");
       scanf("%f",&p1.height);

       printf("Please input second person's height: ");
       scanf("%f",&p2.height);
       printf("PLease input second person's age: ");
       scanf("%d",&p2.age);
  
      if (p1.age > p2.age){
             printf("Older is 1 person");
   }
      else{
            printf("Older is 2 person");
   }

}

