/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:51:01 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include "utils.h"

void	record_op(t_bench *bench, t_op op, const char *name)
{
	if (!bench->silent)
		ft_putstr_fd(name, 1);
	bench->op_counts[op]++;
	bench->total_ops++;
}

static void	print_op_count(const char *str, long nbr)
{
	ft_putstr_fd(str, 2);
	ft_putnbr_fd(nbr, 2);
}

static void	print_dec_nbr(double disorder)
{
	int	decimal;

	decimal = (int)(disorder * 10000.0 + 0.5);
	ft_putnbr_fd(decimal / 100, 2);
	ft_putstr_fd(".", 2);
	if (decimal % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(decimal % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_ops_summary(const t_bench *bench)
{
	print_op_count("[bench] sa:  ", bench->op_counts[OP_SA]);
	print_op_count("  sb:  ", bench->op_counts[OP_SB]);
	print_op_count("  ss:  ", bench->op_counts[OP_SS]);
	print_op_count("  pa:  ", bench->op_counts[OP_PA]);
	print_op_count("  pb:  ", bench->op_counts[OP_PB]);
	ft_putstr_fd("\n", 2);
	print_op_count("[bench] ra:  ", bench->op_counts[OP_RA]);
	print_op_count("  rb:  ", bench->op_counts[OP_RB]);
	print_op_count("  rr:  ", bench->op_counts[OP_RR]);
	print_op_count("  rra:  ", bench->op_counts[OP_RRA]);
	print_op_count("  rrb:  ", bench->op_counts[OP_RRB]);
	print_op_count("  rrr:  ", bench->op_counts[OP_RRR]);
	ft_putstr_fd("\n", 2);
}

void	print_bench(const t_bench *bench)
{
	ft_putstr_fd("[bench] disorder:  ", 2);
	print_dec_nbr(bench->disorder);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(bench->strat_name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(bench->complexity, 2);
	ft_putstr_fd("\n", 2);
	print_op_count("[bench] total_ops: ", bench->total_ops);
	ft_putstr_fd("\n", 2);
	print_ops_summary(bench);
}
