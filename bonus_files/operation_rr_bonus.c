/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rr_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 21:59:02 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 21:59:02 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	rr0(t_stack_a **list)
{
	t_stack_a	*tmp;
	t_stack_a	*tmp2;

	if (!list || !(*list) || !((*list)->next))
		return ;
	tmp2 = *list;
	while (tmp2->next != NULL)
	{
		tmp = tmp2;
		tmp2 = tmp2->next;
	}
	tmp2->next = *list;
	tmp->next = NULL;
	*list = tmp2;
}

void	rra(t_stack_a **a)
{
	rr0(a);
}

void	rrb(t_stack_a **b)
{
	rr0(b);
}

void	rrr(t_stack_a **a, t_stack_a **b)
{
	rr0(a);
	rr0(b);
}
