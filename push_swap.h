/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: danilov <danilov@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:55:59 by danilov           #+#    #+#             */
/*   Updated: 2026/11/04 15:56:20 by danilov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include <limits.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
#include <stdio.h>

# define NUM_OF_OPS 11

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*head;
	int				size;
}					t_stack;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}					t_strategy;

typedef enum e_operation
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}					t_operation;

typedef struct s_contract
{
	t_stack			a;
	t_stack			b;
	t_strategy		strategy;
	double			disorder;
	int				isbench;
	size_t			total_operations;
	size_t			operations_counter[NUM_OF_OPS];
}					t_contract;

/* Parsing */
int					parse_args(t_contract *contract, int argc, char **argv);
int					parse_string(t_contract *contract, const char *str);
int					is_valid_number(const char *str, int len);
int					ft_atoi(const char *str);
int					ps_isspace(char c);

/* Stack */
void	stack_print(t_stack *stack, char *name);
void				stack_clear(t_stack *stack);
void				stack_init(t_stack *stack);
int					stack_contains(t_stack *stack, int value);
void				stack_push_back(t_stack *stack, t_node *to_push);

/* Sorting */
int					is_sorted(t_stack *stack);
double				compute_disorder(t_stack *stack);
void init(t_stack *stack);
/* Operations */
void				execute_op(t_contract *contract, t_operation op);
void				op_pa(t_contract *c);
void				op_pb(t_contract *c);
void				op_sa(t_contract *c);
void				op_sb(t_contract *c);
void				op_ss(t_contract *c);
void				op_ra(t_contract *c);
void				op_rb(t_contract *c);
void				op_rr(t_contract *c);
void				op_rra(t_contract *c);
void				op_rrb(t_contract *c);
void				op_rrr(t_contract *c);

/* Operation counters */
void				inc_op(t_contract *contract, t_operation op);
//algorithms
void radix_sort(t_contract *contract);

#endif
