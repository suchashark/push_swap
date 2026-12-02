/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekariavk <ekariavk@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:15:14 by ekariavk          #+#    #+#             */
/*   Updated: 2026/11/18 12:15:20 by ekariavk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"
void swapi(int heap[], int ind[], int i, int j)
{
	int temp;
	temp = heap[i];
	heap[i] = heap[j];
	heap[j] = temp;
	temp = ind[i];
	ind[i] = ind[j];
	ind[j] = temp;
	return ;
}
void heapify(int heap[], int ind[], int n, int i)
{
	int largest = i;
	int left = 2*i + 1;
	int right = 2*i + 2;
	if (left < n && heap[largest] < heap[left])
		largest = left;
	if (right < n && heap[largest] < heap[right])
		largest = right;
	if (i != largest)
	{
		swapi(heap, ind, i, largest);
		heapify(heap, ind, n, largest);
	}
	return ;
}
void build_maxheap(int heap[], int ind[], int n)
{
	int i;
	i = n;
	while ((i/2 - 1) >= 0)
	{
		heapify(heap, ind, n , i/2 - 1);
		--i;
	}
	while (--n > 0)
	{
		swapi(heap, ind, 0, n);
		
		heapify(heap, ind, n, 0);
	}
	return ;

}
/*
Root is at index 0.
Left child of node i -> 2*i + 1.
Right child of node i -> 2*i + 2.
Parent of node i -> (i-1)/2.
Last non-leaf node -> parent of last node -> (n/2) - 1.
*/

void init(t_stack *stack)
{
	int n = stack->size;
	int heap[n];
	int ind[n];
	int rank[n];
	int i = -1;
	while (++i < n)
		ind[i] = i;
	
	t_node *node = stack->head;
	i = 0;
	while (i < stack->size)
	{
		heap[i] = node->value;
		node = node->next;
		++i;
	}
	build_maxheap(heap, ind, n);
	i = 0;
	while (i < n)
	{
		rank[ind[i]] = i;
		++i;
	}
	i = 0;
	node = stack->head;
	while (i < n)
	{
		node->index = rank[i];
		node = node->next;
		++i;
	}
	
	i = 0;
	node = stack->head;
	/*
	while (i < n)
	{
		printf("%d ", node->value);
		node = node->next;
		++i;
	}
	
	printf("\n");
		i = 0;
	node = stack->head;
	while (i < n)
	{
		printf("%d ", node->index);
		node = node->next;
		++i;
	}
	printf("\n");
	*/
	return;
}



