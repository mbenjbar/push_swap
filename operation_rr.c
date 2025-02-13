/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 11:52:36 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/02/02 09:41:10 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	write(1, "rra\n", 4);
}

void	rrb(t_stack_a **b)
{
	rr0(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack_a **a, t_stack_a **b)
{
	rr0(a);
	rr0(b);
	write(1, "rrr\n", 4);
}
