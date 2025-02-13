/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:51:23 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/02/13 22:24:38 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack_a *a)
{
	t_stack_a	*tmp;

	tmp = a;
	while (a != NULL)
	{
		tmp = a->next;
		while (tmp != NULL)
		{
			if (tmp->value < a->value)
				return (0);
			tmp = tmp->next;
		}
		a = a->next;
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_stack_a	*a;
	t_stack_a	*b;

	a = NULL;
	b = NULL;
	if (ac <= 1)
		return (0);
	if (ac == 2 && av[1][0] == '\0')
		return (1);
	create_stack_a(ac, av, &a);
	if (check_duplicate(a) == 1)
		return (free_stack(&a), write(2, "Error\n", 6), 1);
	if (ft_lstsize(a) == 1)
		return (free_stack(&a), 1);
	if (is_sorted(a) == 1)
		return (free_stack(&a), 1);
	if (ft_lstsize(a) <= 5)
		sort_five(&a, &b);
	else
		push_swap(&a, &b);
	free_stack(&a);
	return (0);
}
