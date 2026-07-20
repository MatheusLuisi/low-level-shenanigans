//Write a program that takes a string, and displays the string in reverse followed by a newline.

#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

int main(int argc, char **argv)
{
    int i = 0;

    if(argc == 2){
        while(argv[1][i])
            i++;
        while(i > 0){
            i--;
            ft_putchar(argv[1][i]);
        }
    }
    ft_putchar('\n');
    return 0;
}
