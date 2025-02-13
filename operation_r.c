/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_r.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 11:23:06 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/01/25 22:32:23 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	write (1, "ra\n", 3);
}

void	rb(t_stack_a **b)
{
	r(b);
	write (1, "rb\n", 3);
}

void	rr(t_stack_a **a, t_stack_a **b)
{
	r(a);
	r(b);
	write (1, "rr\n", 3);
}
