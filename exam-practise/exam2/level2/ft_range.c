#include <stdlib.h>

int *ft_range(int start, int end)
{
	int dif;
	dif = end - start;
	if(dif < 0)
		dif *= -1;
	dif++;
	int *arr = malloc(sizeof(int) * dif);
	int i = 0;
	if(start <= end)
	{
		while(i != dif)
		{
			arr[i] = start;
			i++;
			start++;
		}
	}
	if(start > end)
	{
		while(i != dif)
		{
			arr[i] = start;
			i++;
			start--;
		}
	}
	return arr;
}
