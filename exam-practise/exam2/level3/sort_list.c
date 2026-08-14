typedef struct s_list t_list;

struct s_list
{
    int    data;
    t_list *next;
};

int ft_list_size(t_list *begin_list)
{
	int i = 0;
	while(begin_list)
	{
		begin_list = begin_list->next;
		i++;
	}
	return i;
}

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
	int temp;
	t_list *start;
	int list_size;

	start = lst;
	list_size = ft_list_size(lst);

	while(list_size > 0)
	{
		lst = start;
		while(lst->next)
		{
			if(cmp(lst->data, lst->next->data))
			{
				temp = lst->data;
				lst->data = lst->next->data;
				lst->next->data = temp;
			}
			lst = lst->next;
		}
		list_size--;
	}
	return start;
}
