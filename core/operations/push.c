#include "../../push_swap.h"

static t_node	*perform_poll(t_stack *stack)
{
	t_node	*to_poll;

	if (!stack || stack->size == 0)
		return (NULL);
	to_poll = stack->head;
	if (stack->size == 1)
		stack->head = NULL;
	else
	{
		to_poll->prev->next = to_poll->next;
		to_poll->next->prev = to_poll->prev;
		stack->head = to_poll->next;
	}
	stack->size--;
	to_poll->next = to_poll;
	to_poll->prev = to_poll;
	return (to_poll);
}

static void	perform_push(t_stack *stack, t_node *to_push)
{
	t_node	*last;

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
		stack->head = to_push;
	}
	stack->size++;
}

void	op_pa(t_contract *c)
{
	t_node	*to_push;

	to_push = perform_poll(&c->b);
	if (to_push)
		perform_push(&c->a, to_push);
}

void	op_pb(t_contract *c)
{
	t_node	*to_push;

	to_push = perform_poll(&c->a);
	if (to_push)
		perform_push(&c->b, to_push);
}
