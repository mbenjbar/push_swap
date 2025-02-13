/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 15:43:22 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/02/02 09:47:02 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(t_stack_a **a, t_stack_a **b)
{
	int	*arr;
	int	len_a;

	if (!a || !(*a) || !b)
		return ;
	len_a = ft_lstsize(*a);
	if (len_a <= 1)
		return ;
	arr = create_sorted_arr(*a);
	if (arr == NULL)
		return (free_stack(a), write(2, "Error\n", 6), exit(1));
	push_to_b(a, b, arr, len_a);
	free(arr);
	push_to_a(a, b);
}
