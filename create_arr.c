/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_arr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 17:25:29 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/01/25 22:32:12 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_arr(int *arr, int len)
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
				tmp = arr[i];
				arr[i] = arr[j];
				arr[j] = tmp;
			}
			j++;
		}
		i++;
	}
}

int	*create_sorted_arr(t_stack_a *a)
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
	sort_arr(arr, len);
	return (arr);
}
