

#include "pushswap.h"

bool	isduplicate(t_node *root)
{
	t_node	*curr;
	t_node	*check;

	curr = root;
	while (curr)
	{
		check = curr->next;
		while (check)
		{
			if (curr->number == check->number)
				return (true);
			check = check->next;
		}
		curr = curr->next;
	}
	return (false);
}