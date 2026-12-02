#include "../../push_swap.h"

void	stack_clear(t_stack *stack)
{
	t_node *current;
	t_node *next;
	int i;

	if (!stack || !stack->head)
		return ;
	current = stack->head;
	i = 0;
	while (i < stack->size)
	{
		next = current->next;
		free(current);
		current = next;
		i++;
	}
	stack->head = NULL;
	stack->size = 0;
}