/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 18:00:06 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/07 18:00:07 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

double				compute_disorder(t_stack *stack)
{
	int mistakes = 0;
	int total_pairs = 0;
	t_node *node_i = stack->head;
	t_node *node_j;
	int i = 0;
	int j;
	while (i < stack->size)
	{
		node_j = node_i->next;
		j = i + 1;
		while (j < stack->size)
			{
				++total_pairs;
				if (node_i->value > node_j->value)
					++mistakes;
				node_j = node_j->next;
				++j;
			}
		node_i = node_i->next;
		++i;
	}
	return ((mistakes *1.) / total_pairs);
}
