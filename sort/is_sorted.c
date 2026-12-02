/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:50:23 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/07 17:50:24 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

int					is_sorted(t_stack *stack)
{
	int c;
	t_node *n;
	
	if(!stack)
		return (1);
	if (stack->size <= 1)
		return (1);
	c = stack->head->value;
	n = stack->head;
	int i = 0;
	while (i < stack->size)
	{
		if (c > n->value)
			return (0);
		c = n->value;
		n = n->next;
		++i;
	}
	return (1);
}
