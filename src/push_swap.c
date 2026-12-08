/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorgferr <jorgferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:26:29 by jorgferr          #+#    #+#             */
/*   Updated: 2026/12/08 15:39:20 by jorgferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	main(int argc, char **argv)
{
	t_stack		a;
	t_stack		b;
	t_options	options;
	t_stats		stats;

	if (argc < 2)
		return (0);
	ft_parse_args(argc, argv, &options);
	ft_init_stats(&stats);
	ft_stack_init(&a, &stats);
	ft_stack_init(&b, &stats);
	if (!ft_stack_build(&a, argv + options.first_number))
	{
		ft_stack_clear(&a);
		ft_stack_clear(&b);
		ft_error_exit();
	}
	if (options.strategy == STRATEGY_COUNT)
		close(1);
	ft_sort_stack(&a, &b, &options);
	if (options.bench == BENCH)
		ft_print_stats(&stats);
	ft_stack_clear(&a);
	ft_stack_clear(&b);
	if (options.strategy == STRATEGY_COUNT)
	{
		ft_putstr_fd("total_ops:", 0);
		ft_putnbr_fd(stats.total, 0);
	}

	return (0);
}
