#include <stdio.h>

int main() {
    
   struct Account {
          float balance;
	  int ownerId;
   };
   
   struct Account a1 = {0,0};
   struct Account a2 = {0,0};

   printf("Enter first account's balanc ");
   scanf("%f",&a1.balance);
   printf("Enter input first account's ownerld ");
   scanf("%d",&a1.ownerId);
   
   printf("Enter input second account's balance ");
   scanf("%f",&a2.balance);
   printf("Enter input second account's ownerld ");
   scanf("%d",&a2.ownerId);

   printf("First accoutn's balance before transfer  %f" ,a1.balance);
   printf("Second accoutn's balance before transfer %f" ,a2.balance);

   int percent = a1.balance * 20 / 100;
   a1.balance -= percent;
   a2.balance += percent;

   printf("First accoutn's balance after transfer %f\n" ,a1.balance);
   printf("Second accoutn's balance after transfe %f\n" ,a2.balance);

}
