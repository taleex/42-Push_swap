/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_small.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luisdos <luisdos@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:46:39 by luisdos           #+#    #+#             */
/*   Updated: 2026/12/03 15:46:39 by luisdos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ft_sort_small(t_stack *a, t_stack *b)
{
	int	first;
	int	second;
	int	last;

	if (a->size < 2)
		return ;
	while (a->size > 3)
	{
		ft_bring_min_top(a);
		ft_pb(a, b);
	}
	if (a->size == 3)
	{
		first = a->top->value;
		second = a->top->next->value;
		last = a->bottom->value;
		if (first > second && first > last)
			ft_ra(a);
		else if (second > first && second > last)
			ft_rra(a);
	}
	if (a->top->value > a->top->next->value)
		ft_sa(a);
	while (b->size > 0)
		ft_pa(a, b);
}
