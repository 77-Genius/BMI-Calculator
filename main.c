#include <stdio.h>


int main() {
    float weight, height, bmi;
    char initial;


    printf("Hello, User!\n");


        printf("Enter your weight in kg : ");
        scanf("%f", &weight);


    printf("Enter your height in meters : ");
        scanf("%f", &height);



    puts("\nYou entered:");
    printf("Weight: %.2f kg\n", weight);
    printf("Height: %.2f meters\n\n", height);

    //  Calculate BMI
    bmi = weight / (height * height);
    printf("Your BMI is: %.1f\n", bmi);



    getchar();
    printf("Enter the first letter of your favourite pet: ");
    getchar();
    printf("You entered: ");
    putchar(initial);
    printf("\n\n");


    printf("Examples of programming languages:\n");
    printf("1. Python\t2. PhP\t\"What other language do you know?\"\n");

    return 0;
}
