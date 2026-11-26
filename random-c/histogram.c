#include <stdlib.h>
#include <unistd.h>

// Each argument is one value. Print its bar: that many '#', then a newline
// A value that is zero or negative gives an empty line, newline included.

void print_line(int length)
{
	while(length > 0){
		write(1, "#", 1);
		length--;
	}
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	int i = 0;
	if(argc < 1){
		write(1, "wrong number of arguments\n", 26);
		return 0;
	}
	while(++i < argc)
		print_line(atoi(argv[i]));
	return (0);
}
