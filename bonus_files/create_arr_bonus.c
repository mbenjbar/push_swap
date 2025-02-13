/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_arr_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 22:36:16 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 22:36:16 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	sort_arr(int *arr, int len)
{
	int (i), (j), (tmp);
	i = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (arr[j] < arr[i])
			{
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	*create_arr(t_stack_a *a)
{
	int	len;
	int	*arr;
	int	i;

	len = ft_lstsize(a);
	arr = malloc(len * sizeof(int));
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		arr[i] = a->value;
		i++;
		a = a->next;
	}
	return (arr);
}
