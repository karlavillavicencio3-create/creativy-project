#include <stdio.h>
#include <cs50.h>

int main(void)
{
    // This program prints "hello, user" to the console
    printf("hello, user\n");
    string name = get_string("what is your name? ");
    printf("hello, %s\n", name);
    int age = get_int("Nice to meet you %s! How old are you? ", name);
    printf("%i\n", age);
    if (age < 18)
    {
        int years_left = 18 - age;
        printf("you are a minor, you´ll be an adult in %i years\n", years_left);
    }
    else
    {
        printf("you are ann adult now, %s. welcome to the world of adults!\n", name);
    }
    printf("What do you plan to study in the future, %s? ", name);
    string study = get_string("");
    printf("That´s great, %s! I hope you enjoy studying %s\n", name, study);
    printf("It was nice talking to you, %s. Goodbye!\n", name);
}
