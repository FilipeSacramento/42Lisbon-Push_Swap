/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:36:15 by filigome          #+#    #+#             */
/*   Updated: 2026/12/16 00:05:46 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "ft_printf.h"
# include <unistd.h>
# include <stdlib.h>
# include <stdbool.h>
# include <limits.h>

typedef struct	s_bench
{
	int		flag;
	int		bench_mode;
	int		total_ops;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	double	disorder;
}	t_bench;

typedef struct	s_node
{
	int number;
	int index;
	struct s_node *next;
}	t_node;

typedef struct	s_stack
{
	struct s_node *root;
	int size;
}	t_stack;

typedef struct	s_disorder
{
	int	total;
	int	errors;
}	t_disorder;

bool	parse(int argc, char **argv, t_stack *a, t_bench *bench);
int		isflag(char **argv, t_bench *bench);
bool	isnum(int argc, char **argv, int i);
bool	atoi_list(char *str, t_stack *a);
bool	isduplicate(t_node *root);
void	bench_print(t_bench bench);

t_node	*makenode(int num);
t_node	*stacklast(t_node *stack);
bool	stackadd(t_stack *stack, int num);
void	freestack(t_stack *stack);
void	sort_stack(t_stack *a, t_stack *b, t_bench *bench);

double	disorder_calc(t_stack *a);
int disorder_strat(t_bench bench);

#endif