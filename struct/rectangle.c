#include <stdio.h>

int main(){
	struct Rectangle{
	int length;
	int width;
};
	struct Rectangle r = {0,0};

	printf("Enter a length");
	scanf("%d", &r.length);

	printf("Enter a width");
	scanf("%d", &r.width);

	printf("The area is %d\n", r.length * r.width);
	printf("The perimetr is %d ", 2*(r.length + r.width));

}
