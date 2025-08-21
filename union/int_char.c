#include <stdio.h>

union Data {
      int intValue;
      char charValue;
};

int main() {
      union Data d;

      d.intValue = 258; 

      printf("intValue is %d\n", d.intValue);
      printf("charValue id %d\n", d.charValue);

}

