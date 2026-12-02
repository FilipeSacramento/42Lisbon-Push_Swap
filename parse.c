

#include "pushswap.h"

bool parse(int argc, char **argv, t_stack *a, t_bench *bench)
{
	int i;

	i = 1;
	bench->flag = isflag(argv[1])
	if (bench->flag > 0)
		i++;
	if (argc < 1 + i || !isnum(argc, argv, i))
		return (false);
	while (i < argc)
	{
		if (!atoi_list(argv[i], a))
			return (false);
		i++;
	}
	if (has_duplicates(a->root))
		return (false);
	return (true);
}
