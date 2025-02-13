/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_to_b.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 19:12:21 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/01/31 19:40:49 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	decide_chunk(int len_a)
{
	int	chunk;

	if (len_a <= 100)
		chunk = len_a / 5;
	else if (len_a <= 500)
		chunk = len_a / 12;
	else
		chunk = len_a / 20;
	return (chunk);
}

void	incremente(int *i, int *chunk, int len)
{
	if ((*i) < len - 1)
		(*i)++;
	if ((*chunk) < len - 1)
		(*chunk)++;
}

void	check_b(t_stack_a **b)
{
	if (!b || !(*b) || !(*b)->next)
		return ;
	if ((*b)->value < (*b)->next->value)
		sb(b);
}

void	push_to_b(t_stack_a **a, t_stack_a **b, int *arr, int len_a)
{
	int (i), (chunk);
	i = 0;
	chunk = decide_chunk(len_a);
	while (*a && *a != NULL)
	{
		if ((*a)->value <= arr[i])
		{
			pb(b, a);
			rb(b);
			incremente(&i, &chunk, len_a);
		}
		else if ((*a)->value <= arr[chunk])
		{
			pb(b, a);
			check_b(b);
			incremente(&i, &chunk, len_a);
		}
		else
			ra(a);
	}
}
