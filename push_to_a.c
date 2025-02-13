/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_to_a.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 19:27:08 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/01/25 22:34:31 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_ind(t_stack_a **b)
{
	t_stack_a	*go;
	int			max;
	int			position_of_max;
	int			position;

	go = *b;
	position = 0;
	max = go->value;
	position_of_max = 0;
	while (go != NULL)
	{
		if (go->value > max)
		{
			max = go->value;
			position_of_max = position;
		}
		go = go->next;
		position++;
	}
	return (position_of_max);
}

void	push_to_a(t_stack_a **a, t_stack_a **b)
{
	int	len_b;
	int	p;

	if (!a || !b || !*b)
		return ;
	len_b = ft_lstsize(*b);
	while (len_b > 0)
	{
		p = max_ind(b);
		if (p <= len_b / 2)
		{
			while (p-- > 0)
				rb(b);
		}
		else
		{
			while (p++ < len_b)
				rrb(b);
		}
		pa(a, b);
		len_b--;
	}
}
