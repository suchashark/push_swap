#include "../../push_swap.h"

int	stack_contains(t_stack *stack, int value)
{
	t_node *current;

	if (!stack || !stack->head)
		return (0);
	current = stack->head;
	while (1)
	{
		if (current->value == value)
			return (1);
		current = current->next;
		if (current == stack->head)
			break ;
	}
	return (0);
}