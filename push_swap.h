/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:51:28 by mbenjbar          #+#    #+#             */
/*   Updated: 2025/01/31 12:53:18 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct node
{
	int			value;
	struct node	*next;
}	t_stack_a;
void	create_stack_a(int ac, char **av, t_stack_a **one);
char	**ft_split(char const *s, char c);
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);
int		is_num(char	*str);
int		is_int(const char *str);
int		ft_atoi(const char *str);
int		add_to_stack(t_stack_a **point_to_one, int num);
void	free_split(char ***first);
void	free_stack(t_stack_a **one);
int		check_duplicate(t_stack_a *one);
int		ft_lstsize(t_stack_a *lst);
void	sort_five(t_stack_a **a, t_stack_a **b);
void	sa(t_stack_a **a);
void	sb(t_stack_a **b);
void	ss(t_stack_a **a, t_stack_a **b);
void	pa(t_stack_a **dst, t_stack_a **src);
void	pb(t_stack_a **dst, t_stack_a **src);
void	ra(t_stack_a **a);
void	rb(t_stack_a **b);
void	rr(t_stack_a **a, t_stack_a **b);
void	rra(t_stack_a **a);
void	rrb(t_stack_a **b);
void	rrr(t_stack_a **a, t_stack_a **b);
void	push_swap(t_stack_a **a, t_stack_a **b);
int		*create_sorted_arr(t_stack_a *a);
void	push_to_b(t_stack_a **a, t_stack_a **b, int *arr, int len_a);
void	push_to_a(t_stack_a **a, t_stack_a **b);
void	help_sort_five1(t_stack_a **a);
void	help_sort_five2(t_stack_a **a);

#endif