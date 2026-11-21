/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sjaradat <sjaradat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:22:51 by sjaradat          #+#    #+#             */
/*   Updated: 2026/11/21 18:22:52 by sjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	select_strategy(t_data *data)
{
	if (data->mode == MODE_SIMPLE)
		data->strategy = STRATEGY_SIMPLE;
	else if (data->mode == MODE_MEDIUM)
		data->strategy = STRATEGY_MEDIUM;
	else if (data->mode == MODE_COMPLEX)
		data->strategy = STRATEGY_COMPLEX;
	else
	{
		if (data->disorder < 0.2)
			data->strategy = STRATEGY_SIMPLE;
		else if (data->disorder < 0.5)
			data->strategy = STRATEGY_MEDIUM;
		else
			data->strategy = STRATEGY_COMPLEX;
	}
}