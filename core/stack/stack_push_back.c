#include "../../push_swap.h"

void	stack_push_back(t_stack *stack, t_node *to_push)
{
	t_node *last;

	if (!stack || !to_push)
		return ;
	if (stack->size == 0)
	{
		stack->head = to_push;
		to_push->next = to_push;
		to_push->prev = to_push;
	}
	else
	{
		last = stack->head->prev;
		to_push->next = stack->head;
		to_push->prev = last;
		last->next = to_push;
		stack->head->prev = to_push;
	}
	stack->size++;
}