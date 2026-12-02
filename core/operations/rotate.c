#include "../../push_swap.h"

void	op_ra(t_contract *c)
{
	if (c->a.size > 1)
		c->a.head = c->a.head->next;
}
void	op_rb(t_contract *c)
{
	if (c->b.size > 1)
		c->b.head = c->b.head->next;
}
void	op_rr(t_contract *c)
{
	op_ra(c);
	op_rb(c);
}