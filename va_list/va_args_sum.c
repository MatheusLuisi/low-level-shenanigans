#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...)
{
	int s;
	va_list args;
	va_start(args, count);
	
	s = 0;
	for(int i = 0; i < count; i++){
		int x = va_arg(args, int);
		s += x;
	}
	va_end(args);
	return s;
}

int sum2(int count, ...)
{
	va_list args;
	va_start(args, count);
	
	int s = count; 
	int x = va_arg(args, int);
	while(x != 0) // NULL
	{
		s += x;
		x = va_arg(args, int);
	}

	va_end(args);
	return s;
}

int main(int ac, char **av)
{
	printf("sum is: %d\n", sum(7, 2, 3, 6, 755, 6, 0, 1));
	printf("sum2 is: %d\n", sum2(7, 2, 3, 6, 755, 6, 0)); // if 0 is in a diferent position
							      // the loop will brak earlier 
	return 0;
}

