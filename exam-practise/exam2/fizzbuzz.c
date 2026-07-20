
// Write a program that prints the numbers from 1 to 100, each separated by a
// newline.
// If the number is a multiple of 3, it prints 'fizz' instead.
// If the number is a multiple of 5, it prints 'buzz' instead.s
// If the number is both a multiple of 3 and a multiple of 5, it prints 'fizzbuzz' instead.



#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putnbr(int n)
{
    if (n >= 10)
    {
        ft_putnbr(n / 10);
    }
    ft_putchar((n % 10) + '0');
}

void fizzBuzz(int n)
{
    if((n % 3) == 0 && (n % 5) == 0)
        write(1, "fizzbuzz", 9);
    else if((n % 5) == 0)
        write(1, "buzz", 5);
    else if((n % 3) == 0)
        write(1, "fizz", 5);
    else
        ft_putnbr(n);
}

int main(void)
{
    int i = 0;
    while(i <= 100)
    {
        fizzBuzz(i);
        ft_putchar('\n');
        i++;
    }
}
