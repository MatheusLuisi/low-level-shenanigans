#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putnbr(int n)
{
	if(n > 10)
		ft_putnbr(n / 10);
	ft_putchar(n % 10 + '0');
}

void fizzbuzz(int n)
{
	if(n % 3 == 0 && n % 5 == 0)
		write(1, "fizzbuzz", 9);
	else if(n % 3 == 0)
		write(1, "fizz", 5);
	else if (n % 5 == 0)
		write(1, "buzz", 5);
	else
		ft_putnbr(n);
	ft_putchar('\n');
}

int main(void)
{
	int count;

	count = 1;
	while(count <= 100)
		fizzbuzz(count++);
}
