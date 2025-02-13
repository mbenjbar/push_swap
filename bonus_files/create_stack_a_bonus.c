/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack_a_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 21:53:07 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 21:53:07 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	create_stack_a(int ac, char **av, t_stack_a **one)
{
	char	**first;

	int (i), (j), (num);
	i = 1;
	while (i < ac)
	{
		first = ft_split(av[i], ' ');
		if (first == NULL || first[0] == NULL)
			return (free_split(&first), free_stack(one),
				write(2, "Error\n", 6), exit(1));
		j = 0;
		while (first[j] != NULL)
		{
			if (is_num(first[j]) == 0 || is_int(first[j]) == 0)
				return (free_split(&first), free_stack(one),
					write(2, "Error\n", 6), exit(1));
			num = ft_atoi(first[j]);
			if (add_to_stack(one, num) != 0)
				return (free_split(&first), free_stack(one),
					write(2, "Error\n", 6), exit(1));
			j++;
		}
		free_split(&first);
		i++;
	}
}
