#include "../../push_swap.h"

int	parse_args(t_contract *contract, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!parse_string(contract, argv[i]))
			return (0);
		i++;
	}
	return (1);
}
// TODOFinilize Design docs, what user can actually pass as an argument