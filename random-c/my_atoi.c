#include "randomlib.h"

int	my_atoi(char *str)
{
	int i = 0;
	int sign = 1;
	int num = 0;

	if(str[i] == '-'){
		sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9'){
		num = num * 10 + (str[i] - '0');
		i++;
	}
	return (num * sign);
}
