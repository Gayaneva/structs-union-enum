#include <stdio.h>


struct Pair {
	int first;
        int second;
};

int main() {
        struct Pair p = {0,0};
	struct Pair temp = {0,0};

    
        printf("Enter two integers: ");
        scanf("%d %d", &p.first, &p.second);

   
        temp = p;
        p.first = temp.second;
        p.second = temp.first;

    
       printf("First is %d, second is %d\n", p.first, p.second);

 
}

