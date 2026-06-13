/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: romargar <romargar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:09:51 by romargar          #+#    #+#             */
/*   Updated: 2025/07/10 16:25:40 by romargar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../get_next_line/get_next_line.h"
#include "../include/ft_split.h"
#include "../include/so_long_bonus.h"

void	free_remaining(char **output, int j)
{
	while (j >= 0)
	{
		free(output[j]);
		output[j] = NULL;
		j--;
	}
	free(output);
	output = NULL;
}

char	*ft_strncpy(char *dest, char *src, int n)
{
	int	i;

	if (!dest || !src)
		return (NULL);
	i = 0;
	while (src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	allocate_word(char **output, char *str, int start, t_var ij)
{
	int	word_len;

	word_len = ij.i - start;
	output[ij.j] = (char *)malloc(sizeof(char) * (word_len + 1));
	if (!output[ij.j])
	{
		free_remaining(output, ij.j);
		return (0);
	}
	ft_strncpy(output[ij.j], &str[start], word_len);
	return (1);
}

int	process_word(char **output, char *str, int *i, int *j)
{
	int	start;
	int	x;
	int	y;

	start = *i;
	loop_the_word(str, i);
	if (*i > start)
	{
		x = *i;
		y = *j;
		if (!allocate_word(output, str, start, (t_var){x, y}))
		{
			return (0);
		}
		(*j)++;
	}
	return (1);
}
