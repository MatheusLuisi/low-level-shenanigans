Write a program called repeat_alpha that takes a string and display it
repeating each alphabetical character as many times as its alphabetical index,
followed by a newline.

#include <unistd.h>

int calculate_times(char c)
{
    int times = 1;

    if(c >= 'a' && c <= 'z')
	{
		c -= 96;
		times = c;
	}
    else if(c >= 'A' && c <= 'Z')
	{
        c -= 64;
		times = c;
	}
	return times;
}

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void repeat_alpha(int times, char c)
{
    while(times > 0){
        ft_putchar(c);
		times--;
    }
}

int main(int argc, char **argv)
{
    int i = 0;
    if(argc == 2)
    {
        while(argv[1][i])
        {
            repeat_alpha(calculate_times(argv[1][i]), argv[1][i]);
            i++;
        }
    }
    ft_putchar('\n');
}
