/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sjaradat <sjaradat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:20:19 by sjaradat          #+#    #+#             */
/*   Updated: 2026/11/21 18:19:22 by sjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	rotate_stack(t_stack **stack) // stack points to data.a,
//		not directly to node 2
{
	t_stack	*first;
	t_stack	*last;

	if (!*stack || !(*stack)->next)
		return (0);
	first = *stack; // point to node 2
	*stack = first->next;
	last = stack_last(*stack);
	last->next = first;
	first->next = NULL;
	return (1);
}

void	ra(t_data *data)
{
	if (rotate_stack(&data->a))
	{
		data->counts.ra++;
		write(1, "ra\n", 3);
	}
}

void	rb(t_data *data)
{
	if (rotate_stack(&data->b))
	{
		data->counts.rb++;
		write(1, "rb\n", 3);
	}
}

void	rr(t_data *data)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_stack(&data->a);
	rotated_b = rotate_stack(&data->b);
	if (rotated_a || rotated_b)
	{
		data->counts.rr++;
		write(1, "rr\n", 3);
	}
}
