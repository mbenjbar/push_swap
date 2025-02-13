/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_s.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 10:43:00 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/01/25 22:33:13 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	s(t_stack_a **list)
{
	t_stack_a	*first;
	t_stack_a	*second;
	int			tmp;

	if (!list || !(*list) || !(*list)->next)
		return ;
	first = *list;
	second = (*list)->next;
	tmp = first->value;
	first->value = second->value;
	second->value = tmp;
}

void	sa(t_stack_a **a)
{
	s(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack_a **b)
{
	s(b);
	write(1, "sb\n", 3);
}

void	ss(t_stack_a **a, t_stack_a **b)
{
	s(a);
	s(b);
	write(1, "ss\n", 3);
}
