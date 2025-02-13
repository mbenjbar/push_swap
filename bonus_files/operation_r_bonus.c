/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_r_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 21:58:54 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 21:58:54 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	r(t_stack_a **list)
{
	t_stack_a	*tmp;
	t_stack_a	*tmp2;

	if (!list || !(*list) || !((*list)->next))
		return ;
	tmp = *list;
	tmp2 = *list;
	while (tmp2->next != NULL)
		tmp2 = tmp2 ->next;
	*list = (*list)->next;
	tmp->next = NULL;
	tmp2->next = tmp;
}

void	ra(t_stack_a **a)
{
	r(a);
}

void	rb(t_stack_a **b)
{
	r(b);
}

void	rr(t_stack_a **a, t_stack_a **b)
{
	r(a);
	r(b);
}
