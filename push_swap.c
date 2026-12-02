#include "push_swap.h"

void	stack_print(t_stack *stack, char *name)
{
	t_node	*current;
	int		i;

	if (!stack)
		return ;
	ft_printf("\n--- STACK %s ---\n", name);
	ft_printf("Size: %d\n", stack->size);
	current = stack->head;
	i = 0;
	while (current && i < stack->size)
	{
		ft_printf("Value: %d | Index: %d\n", current->value, current->index);
		current = current->next;
		i++;
	}
	ft_printf("--- END STACK ---\n");
}
static void	init_contract(t_contract *contract)
{
	contract->strategy = SIMPLE;
	contract->disorder = 0.0;
	contract->isbench = 0;
	contract->total_operations = 0;
	stack_init(&contract->a);
	stack_init(&contract->b);
}

static void	error_exit(t_contract *contract)
{
	stack_clear(&contract->a);
	stack_clear(&contract->b);
	write(2, "Ashibka\n", 8);
}

int	main(int argc, char **argv)
{
	t_contract	contract;

	if (argc < 2)
		return (0);
	init_contract(&contract);
	if (!parse_args(&contract, argc, argv))
	{
		error_exit(&contract);
		return (1);
	}
	// contract.disorder = compute_disorder(&contract.a);
	/*
		* TODO:
		* Algorithms and stuff
		*/
	init(&contract.a); //indexation with heapsort for radix O(nlogn)
	radix_sort(&contract);
	
	stack_print(&contract.a, "A");
	stack_print(&contract.b, "B"); 
	stack_clear(&contract.a);
	stack_clear(&contract.b);
}
// TODO: Norminette stuff, Test it properly, check leaks, find edgecases
// TODO: Implement is_sorted function and compute_disorder_value is_sorted done
