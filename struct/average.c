#include <stdio.h>

int main(){
	struct Student{
	float mathGrade;
	float physicsGrade;
	float chemistryGrade;
};
	struct Student  s = {0,0,0};

        printf("Enter a  mathGrade");
        scanf("%f",&s.mathGrade);
        printf("Enter a physicsGrade ");
        scanf("%f",&s.physicsGrade);
        printf("Enter a chemistryGrade ");
        scanf("%f",&s.chemistryGrade);

	float average = (s.mathGrade + s.physicsGrade + s.chemistryGrade)/3;
	printf("Grade average is %f ", average);
}
