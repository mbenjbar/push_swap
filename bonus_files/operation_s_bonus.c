/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_s_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 21:59:07 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 21:59:07 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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
}

void	sb(t_stack_a **b)
{
	s(b);
}

void	ss(t_stack_a **a, t_stack_a **b)
{
	s(a);
	s(b);
}
