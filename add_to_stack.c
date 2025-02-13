/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_to_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:51:42 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/02/02 09:26:21 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_to_stack(t_stack_a **point_to_one, int num)
{
	t_stack_a	*tmp;
	t_stack_a	*new;

	if (point_to_one == NULL)
		return (1);
	new = malloc(sizeof(t_stack_a));
	if (new == NULL)
		return (1);
	new->value = num;
	new->next = NULL;
	if (*point_to_one == NULL)
	{
		*point_to_one = new;
		return (0);
	}
	tmp = *point_to_one;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = new;
	return (0);
}
