/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: romargar <romargar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:08:42 by romargar          #+#    #+#             */
/*   Updated: 2025/07/10 15:16:29 by romargar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_SPLIT_H
# define FT_SPLIT_H

typedef struct s_var
{
	int	i;
	int	j;
}	t_var;

void	free_remaining(char **output, int j);
int		allocate_word(char **output, char *str, int start, t_var ij);
int		process_word(char **output, char *str, int *i, int *j);
int		word_count(char *str);
void	skip_spaces(char *str, int *i);
void	loop_the_word(char *str, int *i);
char	**ft_split(char *str);

#endif