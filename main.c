#include<stdio.h>
int main() {
  
    int Age;
    char choice;
    
    printf("===================================================\n");
    printf("            WELCOME TO AGE CATEGOLIZER            \n");
    printf("≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈≈\n");
    do {
    //Ask for User Age input.
    printf("Enter your Age:  ");
    scanf("%d",  &Age);
    
    // Categorise the age input 
    if (Age <=12) {
        printf("You are a Child!.");
    } else if (Age < 19) {
        printf("You are a Teenager");
    } else {
        printf("You are an Adult");
    }
    //Ask if the user want to continue
    printf("\n");
    printf("\n Do you want to enter another Age? (Y/n): ");
    scanf(" %c", &choice);
   
    }while (choice == 'y' || choice == 'Y');
   // Close the program with a humble output message 
    printf("\n");
    printf("Thank you for your time the programe has Ended, Gud Bye....");
   
   return 0;
	
}
