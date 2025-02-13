/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 13:53:54 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/02/13 22:25:08 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack_a *a)
{
	int	min;

	min = a->value;
	while (a)
	{
		if (a->value < min)
			min = a->value;
		a = a->next;
	}
	return (min);
}

int	find_second_min(t_stack_a *a, int min)
{
	int	sec_min;

	sec_min = 2147483647;
	while (a)
	{
		if (a->value > min && a->value < sec_min)
			sec_min = a->value;
		a = a->next;
	}
	return (sec_min);
}

void	sort_three(t_stack_a **a)
{
	t_stack_a	*n1;
	t_stack_a	*n2;
	t_stack_a	*n3;

	if (!a || !(*a) || !(*a)->next || !(*a)->next->next)
		return ;
	n1 = *a;
	n2 = n1->next;
	n3 = n2->next;
	if (n2->value > n1->value && n2->value > n3->value && n1->value > n3->value)
		rra(a);
	else if (n2->value > n1->value && n2->value > n3->value
		&& n1->value < n3->value)
		help_sort_five1(a);
	else if (n2->value < n1->value && n2->value < n3->value
		&& n1->value < n3->value)
		sa(a);
	else if (n2->value < n1->value && n2->value < n3->value
		&& n1->value > n3->value)
		ra(a);
	else if (n2->value < n1->value && n2->value > n3->value
		&& n1->value > n3->value)
		help_sort_five2(a);
}

void	sort_five(t_stack_a **a, t_stack_a **b)
{
	if (!a || !b || ft_lstsize(*a) <= 1)
		return ;
	while (ft_lstsize(*a) > 3)
	{
		if (ft_lstsize(*a) == 5 && ((*a)->value == find_min(*a)
				|| (*a)->value == find_second_min(*a, find_min(*a))))
		{
			pb(b, a);
		}
		else if (ft_lstsize(*a) == 4 && (*a)->value == find_min(*a))
			pb(b, a);
		else
			ra(a);
	}
	sort_three(a);
	pa(a, b);
	pa(a, b);
	if ((*a)->value > (*a)->next->value)
		sa(a);
}
