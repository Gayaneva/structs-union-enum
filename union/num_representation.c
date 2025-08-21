#include <stdio.h>

union Number {
      int intValue;
      float floatValue;
};

int main() {
      union Number n = {0};
    
      n.intValue = 10;
   
      printf("After assihn int value\n");
      printf("intValue is  %d\n", n.intValue);
      printf("floatValue is  %f\n", n.floatValue);
   
      n.floatValue = 3.14;
   
      printf("\nAfter assign float value\n");
      printf("intValue is %d\n", n.intValue);
      printf("floatValue is %f\n", n.floatValue);

   
}

