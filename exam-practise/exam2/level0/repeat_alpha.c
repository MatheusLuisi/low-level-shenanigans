#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int times_to_print(char c)
{
	int times;

	times = 0;
	if(c >= 'a' && c <= 'z')
	{
		c -= 96;
		times = c;
	}
	if(c >= 'A' && c <= 'Z')
	{
		c -= 64;
		times = c;
	}
	return times;
}

void print_n_times(char c, int n)
{
	while(n > 0)
	{
		ft_putchar(c);
		n--;
	}
}
int main(int argc, char **argv)
{
	int i;
	if(argc == 2)
	{
		i = 0;
		while(argv[1][i])
		{
			print_n_times(argv[1][i], times_to_print(argv[1][i]));
			i++;
		}
	}
}
