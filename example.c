#include <stdio.h>

int main()  { 
    int age;

    printf("Enter your age :");
    scanf("%d",&age);

    printf("Your age is %d\n", age);
    printf("Stored at address %p\n" , &age);

    return 0;

}