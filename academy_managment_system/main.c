#include <stdio.h>
#include "student.h"

int main() {
    const int n = 2;   
    Student academy[n];

    for(int i = 0; i < n; ++i){
        printf("\nStudent %d\n", i+1);
        addStudent(&academy[i]);
        inputMonthlyExams(&academy[i]);
        calculateTotal(&academy[i]);
        check(&academy[i]); 
    }

    printf("\n Students Report \n");
    for(int i = 0; i < n; ++i){
        PrintStudentReport(&academy[i]);
    }

    
    int m1 = 0;
    int  m2 = 0;
    printf("Enter two month scores");
    scanf("%d %d", &m1, &m2);

    int res = minScoreForThirdMonth(m1, m2);
    if(res != -1)
        printf("Minimum score required for 3rd month to pass: %d\n", res);
    else
        printf("Invalid input\n");

    printf("\n Passed Students \n");
    passedStudents(academy, n);

    return 0;
}

