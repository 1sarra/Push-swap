/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sjaradat <sjaradat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:02:29 by sjaradat          #+#    #+#             */
/*   Updated: 2026/11/21 18:20:11 by sjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	reverse_rotate_stack(t_stack **stack)
{
	t_stack	*last;
	t_stack	*previous; // to find the node before the last
	if (!*stack || !(*stack)->next)
		return (0);
	previous = *stack;
	while (previous->next->next)
		previous = previous->next;
	last = previous->next;
	previous->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rra(t_data *data)
{
	if (reverse_rotate_stack(&data->a))
	{
		data->counts.rra++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_data *data)
{
	if (reverse_rotate_stack(&data->b))
	{
		data->counts.rrb++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_data *data)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = reverse_rotate_stack(&data->a);
	rotated_b = reverse_rotate_stack(&data->b);
	if (rotated_a || rotated_b)
	{
		data->counts.rrr++;
		write(1, "rrr\n", 4);
	}
}
