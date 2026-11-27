/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sjaradat <sjaradat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:38:48 by sjaradat          #+#    #+#             */
/*   Updated: 2026/11/27 21:42:51 by sjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_min_index(t_stack *stack)
{
	int	min;

	min = stack->index;
	while (stack)
	{
		if (stack->index < min)
			min = stack->index;
		stack = stack->next;
	}
	return (min);
}

int	find_min_position(t_stack *stack)
{
	int	min;
	int	position;
	int	min_position;

	min = find_min_index(stack);
	position = 0;
	min_position = 0;
	while (stack)
	{
		if (stack->index == min)
			min_position = position;
		position++;
		stack = stack->next;
	}
	return (min_position);
}

void	move_min_to_top(t_data *data)
{
	int	position;
	int	size;

	position = find_min_position(data->a);
	size = data->size_a;
	if (position <= size / 2) // If the answer is closer to the top,
								// use ra Otherwise, use rra.
	{
		while (position > 0)
		{
			ra(data);
			position--;
		}
	}
	else
	{
		while (position < size)
		{
			rra(data);
			position++;
		}
	}
}

static int	stack_is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->index > stack->next->index)
			return (0);
		stack = stack->next;
	}
	return (1); // sorted allready
}

void	simple_sort(t_data *data)
{
	if (stack_is_sorted(data->a))
		return ;
	while (data->size_a > 0)
	{
		move_min_to_top(data);
		pb(data);
	}
	while (data->size_b > 0)
		pa(data);
}
