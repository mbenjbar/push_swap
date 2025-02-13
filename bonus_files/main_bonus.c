/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 21:52:07 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/02/13 22:17:51 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	do_instruction_2(char *line, t_stack_a **a, t_stack_a **b)
{
	if (ft_strncmp(line, "sa\n", 3) == 0)
		sa(a);
	else if (ft_strncmp(line, "sb\n", 3) == 0)
		sb(b);
	else if (ft_strncmp(line, "ss\n", 3) == 0)
		ss(a, b);
	else if (ft_strncmp(line, "pa\n", 3) == 0)
		pa(a, b);
	else if (ft_strncmp(line, "pb\n", 3) == 0)
		pb(b, a);
	else if (ft_strncmp(line, "ra\n", 3) == 0)
		ra(a);
	else if (ft_strncmp(line, "rb\n", 3) == 0)
		rb(b);
	else if (ft_strncmp(line, "rr\n", 3) == 0)
		rr(a, b);
	else if (ft_strncmp(line, "rra\n", 3) == 0)
		rra(a);
	else if (ft_strncmp(line, "rrb\n", 3) == 0)
		rrb(b);
	else if (ft_strncmp(line, "rrr\n", 3) == 0)
		rrr(a, b);
	else
		return (free_stack(a), free_stack(b), get_next_line(-2),
			write(2, "Error\n", 6), free(line), exit(1));
}

void	do_instruction(t_stack_a **a, t_stack_a **b)
{
	char		*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		do_instruction_2(line, a, b);
		free(line);
		line = get_next_line(0);
	}
}

void	check(t_stack_a **a)
{
	int		*arr;
	int		len;

	arr = create_arr(*a);
	len = ft_lstsize(*a);
	if (sort_arr(arr, len) == 0)
		write(1, "KO\n", 3);
	else
		write(1, "OK\n", 3);
	free(arr);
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
	do_instruction(&a, &b);
	if (b != NULL)
		return (write(1, "KO\n", 2), free_stack(&a), free_stack(&b), 1);
	check (&a);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
