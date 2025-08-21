#include <stdio.h>

// Սահմանում ենք union Value
union Value {
    float floatValue;
    int intValue;
};

int main() {
    union Value v= {0};

    v.floatValue = 3.14;
   
    printf(" %d\n", v.intValue);

}

