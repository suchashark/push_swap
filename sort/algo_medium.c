#include "../push_swap.h"



void lil_help_for2(t_contract *contract) 
{	
	if (is_sorted(&contract->a))
		return ;
	execute_op(contract, SA);
	return;
}
void lil_help_for3(t_contract *contract, int a, int b, int c) 
{	
	if (is_sorted(&contract->a))
		return ;
	if (a < b && b > c && c > a){
		execute_op(contract, SA);
		execute_op(contract, RA);
		}
	if (a < b && b > c && c < a)
		execute_op(contract, RRA);
	if (a > b && b < c && c > a)
		execute_op(contract, SA);
	if (a > b && b < c && c < a)
		execute_op(contract, RA);
	if (a > b && b > c && c < a){
		execute_op(contract, SA);
		execute_op(contract, RRA);
		}
	return;
}
void lil_help(t_contract *contract) //handle cases withless 6 elems
{
	if (is_sorted(&contract->a))
		return ;
	if (contract->a.size ==  2)
		return (lil_help_for2(contract));
	if (contract->a.size ==  3)
		return (lil_help_for3(contract, contract->a.head->index, contract->a.head->next->index, contract->a.head->next->next->index));
	return;
}




static int	maxi_b(t_contract *contract)
{
	t_node	*head;
	int		max;
	int		maxi_bi;

	head = contract->a.head;
	max = head->index; // here
	maxi_bi = 0;
	int i = 0;
	while (i < contract->a.size)
	{
		if (head->index > max) // here > max) // here
			max = head->index; // here
		head = head->next;
		++i;
	}
		while ((max >> maxi_bi) != 0)
		maxi_bi++;
		
	return (maxi_bi);
}

void	radix_sort(t_contract *contract)
{
	t_node	*head_a = contract->a.head;
	int		i;
	int		j;
	int		size;
	int		max_bits;

	i = 0;
	size = contract->a.size;
	max_bits = maxi_b(contract);
	
	if (contract->a.size <= 3)
    {
        lil_help(contract);
        return;
    }
	
	while (i < max_bits)
	{
		j = 0;
		while (j++ < size)
		{
			head_a = contract->a.head;
			if (((head_a->index >> i) & 1) == 1) // here
				execute_op(contract, RA);
			else
				execute_op(contract, PB);
		}
		while (contract->b.size != 0)
			execute_op(contract, PA);
		i++;
	}
	j =  contract->a.head->index;
	execute_op(contract, RRA);
	if (contract->a.head->index > j){
		execute_op(contract, RA);
	}
	return;
}

