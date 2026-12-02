#include "../../ft_printf/ft_printf.h"
#include "../../push_swap.h"

static void	run_operation(t_contract *c, t_operation op)
{
	static void (*const ops[NUM_OF_OPS])(t_contract *) = {op_sa, op_sb, op_ss,
		op_pa, op_pb, op_ra, op_rb, op_rr, op_rra, op_rrb, op_rrr};
	ops[op](c);
}

static void	printf_operations(t_operation op)
{
	const char	*ops[NUM_OF_OPS] = {"SA", "SB", "SS", "PA", "PB", "RA", "RB",
			"RR", "RRA", "RRB", "RRR"};

	if (op < SA || op > RRA)
		return ;
	ft_printf("OPERATION PERFORMED - %s\n", ops[op]);
}

void	execute_op(t_contract *c, t_operation op)
{
	if (!c || op < SA || op >= NUM_OF_OPS)
		return ;

	run_operation(c, op);
	printf_operations(op); // TEST PURPOSES
	c->total_operations++;
	c->operations_counter[op]++;
	// TODO Maybe here initiate benchmark mode to not save counters when not necessary
}