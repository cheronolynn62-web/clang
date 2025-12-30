#include <stdio.h>

int main() {

    char letter;

    letter = 'k';

if ( letter  >='A' && letter <='Z')
{
    printf("This is a capital letter, now I will convert\n");

    letter = letter + 32;

    printf("%c is now a small letter\n", letter);
}

else if ( letter  >='a' && letter <='z')
{
    printf("This is a small letter, now I will convert\n");

    letter = letter - 32;

    printf("%C is now a capital letter\n", letter);
}

else
{
    printf("This is not an alphabet.");
}
}