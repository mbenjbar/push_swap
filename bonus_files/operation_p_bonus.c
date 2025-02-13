/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_p_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 21:58:48 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 21:58:48 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	pa(t_stack_a **dst, t_stack_a **src)
{
	t_stack_a	*push_node;

	if (!src || !(*src) || !dst)
		return ;
	push_node = *src;
	*src = (*src)->next;
	push_node->next = *dst;
	*dst = push_node;
}

void	pb(t_stack_a **dst, t_stack_a **src)
{
	t_stack_a	*push_node;

	if (!src || !(*src) || !dst)
		return ;
	push_node = *src;
	*src = (*src)->next;
	push_node->next = *dst;
	*dst = push_node;
}
