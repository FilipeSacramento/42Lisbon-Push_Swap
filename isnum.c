

#include "pushswap.h"

bool isnum(int argc, char **argv, int i)
{
    int		j;
	bool	has_digit;

	while (i < argc)
	{
		j = 0;
		has_digit = false;
		while (argv[i][j])
		{
			if ((argv[i][j] == '-' || argv[i][j] == '+')
				&& (argv[i][j + 1] >= '0' && argv[i][j + 1] <= '9')
				&& (j == 0 || argv[i][j - 1] == ' '))
				j++;
			if (argv[i][j] >= '0' && argv[i][j] <= '9')
				has_digit = true;
			else if (argv[i][j] != ' ')
				return (false);
			j++;
		}
		if (!has_digit)
			return (false);
		i++;
	}
	return (true);
}
