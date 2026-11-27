/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sjaradat <sjaradat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:24:10 by sjaradat          #+#    #+#             */
/*   Updated: 2026/11/27 21:42:31 by sjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_max_position(t_stack *stack)
{
	int	position;
	int	max_position;

	int max; // Stores the largest index found so far
	max = stack->index;
	position = 0;
	max_position = 0;
	while (stack)
	{
		if (stack->index > max)
		{
			max = stack->index;
			max_position = position;
		}
		position++;
		stack = stack->next;
	}
	return (max_position);
}

static void	move_max_to_top(t_data *data)
{
	int	position;
	int	size;

	position = find_max_position(data->b);
	size = data->size_b;
	if (position <= size / 2)
	{
		while (position > 0)
		{
			rb(data);
			position--;
		}
	}
	else
	{
		while (position < size)
		{
			rrb(data);
			position++;
		}
	}
}

static void	push_chunk(t_data *data, int start, int end)
{
	int pushed;
		// how many elements we have successfully moved from A to B for this chunk.
	pushed = 0;
	while (pushed < end - start)
		// Keep working until we have pushed all the elements belonging to this chunk.
	{
		if (data->a->index >= start && data->a->index < end)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
	}
}

void	medium_sort(t_data *data)
{
	int	start;
	int	end;

	int chunk_size; // Number of elements in each chunk
	if (data->size_a < 2)
		return ;
	chunk_size = 1;
	while ((chunk_size + 1) <= data->total_size / (chunk_size + 1))
		chunk_size++; // its just a loop that do the work of sqr root
	start = 0;
	while (start < data->total_size)
	{
		end = start + chunk_size;
		if (end > data->total_size)
			end = data->total_size;
		push_chunk(data, start, end);
		start = end;
	}
	while (data->size_b > 0)
	{
		move_max_to_top(data);
		pa(data);
	}
}
