#include "../../push_swap.h"

void	stack_init(t_stack *stack)
{
	stack->head = NULL;
	stack->size = 0; // is not indexed yet
}