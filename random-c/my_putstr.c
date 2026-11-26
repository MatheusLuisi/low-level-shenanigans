#include "randomlib.h"

void my_putstr(char *s)
{
	for( ;*s; s++)
		write(1, s, 1);
}
