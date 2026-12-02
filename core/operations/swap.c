#include "../../push_swap.h"

static void	perform_swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	int		tmp;

	if (!stack || stack->size < 2)
		return ;
	first = stack->head;
	second = first->next;
	tmp = first->value;
	first->value = second->value;
	second->value = tmp;
	tmp = first->index;
	first->index = second->index;
	second->index = tmp;
}

void	op_sa(t_contract *c)
{
	perform_swap(&c->a);
}

void	op_sb(t_contract *c)
{
	perform_swap(&c->b);
}

void	op_ss(t_contract *c)
{
	perform_swap(&c->a);
	perform_swap(&c->b);
}
