/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jtertuli <jtertuli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:06:45 by jtertuli          #+#    #+#             */
/*   Updated: 2026/02/08 16:06:46 by jtertuli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include <stdio.h>

static int	free_trimmed_and_return(char *trimmed, int ret_val)
{
	free(trimmed);
	return (ret_val);
}

static int	find_last_non_empty_line(char **lines)
{
	int	last_idx;

	if (!lines)
		return (-1);
	last_idx = 0;
	while (lines[last_idx])
		last_idx++;
	last_idx--;
	while (last_idx >= 0 && is_empty_line(lines[last_idx]))
		last_idx--;
	return (last_idx);
}

int	find_map_start_index(char **lines)
{
	int		i;
	int		last_idx;
	char	*trimmed;

	last_idx = find_last_non_empty_line(lines);
	if (last_idx < 0)
		return (-1);
	i = last_idx;
	while (i >= 0)
	{
		trimmed = trim_whitespace(lines[i]);
		if (!trimmed)
			return (-1);
		if (get_line_type(trimmed) != TYPE_MAP)
			return (free_trimmed_and_return(trimmed, i + 1));
		free(trimmed);
		i--;
	}
	return (0);
}
