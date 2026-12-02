#include "../../push_swap.h"

int	ps_isspace(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

static int	add_number(t_contract *contract, const char *str, int len)
{
	int		value;
	t_node	*node;

	if (!is_valid_number(str, len))
		return (0);
	value = ft_atoi(str);
	if (stack_contains(&contract->a, value))
		return (0);
	node = malloc(sizeof(t_node));
	if (!node)
		return (0);
	node->value = value;
	node->index = -1; // is not indexed yet, validation for algo part
	node->next = NULL;
	node->prev = NULL;
	stack_push_back(&contract->a, node);
	return (1);
}

int	parse_string(t_contract *contract, const char *str)
{
	int	i;
	int	start;
	int	found;

	i = 0;
	found = 0;
	while (str[i])
	{
		while (str[i] && ps_isspace(str[i]))
			i++;
		if (!str[i])
			break ;
		start = i;
		while (str[i] && !ps_isspace(str[i]))
			i++;
		if (!add_number(contract, str + start, i - start))
			return (0);
		found = 1;
	}
	return (found);
}

// TODO Design a better structure. Because fixing this feels
