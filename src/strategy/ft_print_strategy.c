/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_strategy.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luisdos <luisdos@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:12:46 by luisdos           #+#    #+#             */
/*   Updated: 2026/12/01 17:12:46 by luisdos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ft_print_strategy(t_strategy requested, t_strategy selected)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (requested == STRATEGY_SIMPLE)
		ft_putstr_fd("Simple", 2);
	else if (requested == STRATEGY_MEDIUM)
		ft_putstr_fd("Medium", 2);
	else if (requested == STRATEGY_COMPLEX)
		ft_putstr_fd("Complex", 2);
	else
		ft_putstr_fd("Adaptive", 2);
	ft_putstr_fd(" / ", 2);
	if (selected == STRATEGY_SIMPLE)
		ft_putstr_fd("O(n²)", 2);
	else if (selected == STRATEGY_MEDIUM)
		ft_putstr_fd("O(n√n)", 2);
	else
		ft_putstr_fd("O(n log n)", 2);
	ft_putchar_fd('\n', 2);
}
