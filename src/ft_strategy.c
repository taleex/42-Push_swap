/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strategy.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorgferr <jorgferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 17:36:28 by luisdos           #+#    #+#             */
/*   Updated: 2026/11/25 11:26:38 by jorgferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_strategy	ft_parse_strategy(const char *arg)
{
	if (!arg)
		return (STRATEGY_INVALID);
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (STRATEGY_SIMPLE);
	if (ft_strncmp(arg, "--medium", 9) == 0)
		return (STRATEGY_MEDIUM);
	if (ft_strncmp(arg, "--complex", 10) == 0)
		return (STRATEGY_COMPLEX);
	if (ft_strncmp(arg, "--adaptive", 11) == 0)
		return (STRATEGY_ADAPTIVE);
	return (STRATEGY_INVALID);
}

t_bench	ft_is_bench_flag(const char *arg)
{
	if (!arg)
		return (BENCH_INVALID);
	if (ft_strncmp(arg, "--bench", 8) == 0)
		return (BENCH);
	return (BENCH_INVALID);
}

t_strategy	ft_select_strategy(t_strategy requested, double disorder)
{
	if (requested != STRATEGY_ADAPTIVE)
		return (requested);
	if (disorder < 0.2)
		return (STRATEGY_SIMPLE);
	if (disorder < 0.5)
		return (STRATEGY_MEDIUM);
	return (STRATEGY_COMPLEX);
}

void	ft_sort_stack(t_stack *a, t_stack *b, t_options *sort)
{
	double disorder;
	t_strategy	strategy;

	disorder = ft_disorder(a);
	strategy = ft_select_strategy(sort->strategy, disorder);
	if (disorder == 0)
		return ;
	if (strategy == STRATEGY_SIMPLE)
		return (ft_simple_sort(a, b));
	if (strategy == STRATEGY_MEDIUM)
		return (ft_sort_medium(a, b));
	else
		return (ft_sort_complex(a, b));
}
