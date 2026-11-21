/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sjaradat <sjaradat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:15:12 by sjaradat          #+#    #+#             */
/*   Updated: 2026/11/21 19:15:13 by sjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	parse_flag(t_data *data, char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0)
		data->mode = MODE_SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		data->mode = MODE_MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		data->mode = MODE_COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		data->mode = MODE_ADAPTIVE;
	else if (ft_strcmp(arg, "--bench") == 0)
		data->bench = 1;
	else if (arg[0] == '-' && arg[1] == '-')
		return (-1);
	else
		return (0);
	return (1);
}