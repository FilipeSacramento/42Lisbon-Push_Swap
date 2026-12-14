/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   makelist.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:36:28 by filigome          #+#    #+#             */
/*   Updated: 2026/12/14 18:50:47 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

t_node *makenode(int num)
{
    t_node   *stacknode;

    stacknode = malloc(sizeof(t_node));
    if (!stacknode)
        return (NULL);
    stacknode->number = num;
    stacknode->index = 0;
    stacknode->next = NULL;
    return (stacknode);
}

t_node	*stacklast(t_node *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next != NULL)
		stack = stack->next;
	return (stack);
}

void	freestack(t_stack *stack)
{
	t_node	*tmp;

	if (!stack)
		return ;
	while (stack->root)
	{
		tmp = stack->root->next;
		free(stack->root);
		stack->root = tmp;
	}
	stack->size = 0;
}

bool    stackadd(t_stack *stack, int num)
{
    t_node *new_node;

    if (!stack)
        return (false);
	new_node = makenode(num);
	if (!new_node)
		return (false);
	if (!stack->root)
		stack->root = new_node;
	else
		stacklast(stack->root)->next = new_node;
	stack->size++;
    return (true);
}