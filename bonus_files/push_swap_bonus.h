/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbenjbar <mbenjbar@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-02-07 22:00:02 by mbenjbar          #+#    #+#             */
/*   Updated: 2025-02-07 22:00:02 by mbenjbar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <limits.h>
# include <stddef.h>

typedef struct node
{
	int			value;
	struct node	*next;
}	t_stack_a;
void	create_stack_a(int ac, char **av, t_stack_a **one);
char	**ft_split(char const *s, char c);
size_t	ft_strlcpy_split(char *dst, const char *src, size_t dstsize);
int		is_num(char	*str);
int		is_int(const char *str);
int		ft_atoi(const char *str);
int		add_to_stack(t_stack_a **point_to_one, int num);
void	free_split(char ***first);
void	free_stack(t_stack_a **one);
int		check_duplicate(t_stack_a *one);
int		ft_lstsize(t_stack_a *lst);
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
int		*create_arr(t_stack_a *a);
int		sort_arr(int *arr, int len);
char	*get_next_line(int fd);
char	*ft_strdup(const char *s1);
size_t	ft_strlcpy(char *dst, char *src, size_t dstsize);
size_t	ft_strlcat(char *dst, char *src, size_t dstsize);
char	*ft_strjoin(char *ptr, char *buffer);
char	*ft_strchr(const char *s, int c);
char	*lines(char *ptr, char *buffer);
int		ft_strncmp(const char *s1, const char *s2, size_t n);

#endif