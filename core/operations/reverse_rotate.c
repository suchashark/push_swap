#include "../../push_swap.h"

void	op_rra(t_contract *c)
{
	if (c->a.size > 1)
		c->a.head = c->a.head->prev;
}
void	op_rrb(t_contract *c)
{
	if (c->b.size > 1)
		c->b.head = c->b.head->prev;
}
void	op_rrr(t_contract *c)
{
	op_rra(c);
	op_rrb(c);
}