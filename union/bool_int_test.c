#include <stdio.h>

union Flag {
    int number;
    char flag;
};

int main() {
    union Flag f;

    printf("Enter a  number");
    scanf("%d", &f.number);

    printf("number = %d\n", f.number);
    printf("ASCII of first byte is %d\n", f.flag);
    printf("flag as chsr is %c\n", f.flag);


}

