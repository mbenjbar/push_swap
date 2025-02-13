/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   freeing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 21:53:41 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 21:53:41 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	free_split(char ***first)
{
	int			i;

	if (first == NULL || *first == NULL || **first == NULL)
		return ;
	i = 0;
	while ((*first)[i] != NULL)
	{
		free ((*first)[i]);
		(*first)[i] = NULL;
		i++;
	}
	free (*first);
	*first = NULL;
}

void	free_stack(t_stack_a **one)
{
	t_stack_a	*tmp;

	if (one == NULL || (*one) == NULL)
		return ;
	while ((*one) != NULL)
	{
		tmp = (*one)->next;
		free (*one);
		*one = tmp;
	}
	*one = NULL;
	one = NULL;
}
