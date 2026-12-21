/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmadeira <dmadeira@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:36:15 by dmadeira          #+#    #+#             */
/*   Updated: 2026/12/21 17:39:59 by dmadeira         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "ft_printf.h"
# include <unistd.h>
# include <stdlib.h>
# include <stdbool.h>
# include <limits.h>

# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

typedef struct s_bench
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

typedef struct s_node
{
	int				number;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	struct s_node	*root;
	int				size;
}	t_stack;

typedef struct s_info
{
	struct s_stack	*a;
	struct s_stack	*b;
	struct s_bench	*bench;
}	t_info;

typedef struct s_disorder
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
int		disorder_strat(t_bench bench);

void	swap(int op, t_stack *a, t_stack *b);
void	push(int op, t_stack *a, t_stack *b);
void	rotate(int op, t_stack *a, t_stack *b);
void	r_rotate(int op, t_stack *a, t_stack *b);

void	op_stack(int op, t_stack *a, t_stack *b, t_bench *bench);
int		op_n_stack(int op, int n, t_info *info);

int		find_insert_pos(t_stack *b, int number);
int		find_max_pos(t_stack *b);
void	rotate_b_to_pos(t_stack *a, t_stack *b, t_bench *bench, int pos);
void	rotate_b_to_max(t_stack *a, t_stack *b, t_bench *bench);
void	insertion_sort(t_stack *a, t_stack *b, t_bench *bench);

int		min(int a, int b);
int		max(int a, int b);
int		get_rotation(int pos, int size);
t_info	init_info(t_stack *a, t_stack *b, t_bench *bench, t_info *info);

void	chunk_sort(t_stack *a, t_stack *b, t_bench *bench);

void	radix_sort(t_stack *a, t_stack *b, t_bench *bench);

void	short_sort(t_stack *a, t_stack *b, t_bench *bench);

void	normalize_stack(t_stack *a);

void	add_op_bench(int op, t_bench *bench);

#endif
