// Write a program that takes a string and reverses the case of all its letters.
// Other characters remain unchanged.

#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}
char reverse_case(char c)
{
    if(c >= 'a' && c <= 'z')
        c -=32;
    else if(c >= 'A' && c <= 'Z')
        c +=32;
    return (c);
}

int main(int argc, char **argv)
{
    int i = 0;

    if(argc == 2){
        while(argv[1][i])
        {
            ft_putchar(reverse_case(argv[1][i]));
            i++;
        }
    }
    return (0);
}
