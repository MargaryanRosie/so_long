/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: romargar <romargar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:40:27 by romargar          #+#    #+#             */
/*   Updated: 2025/07/10 15:41:38 by romargar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long_bonus.h"

int	update_loop(void *parameter)
{
	static int	count = 0;
	t_game		*game;

	game = (t_game *)parameter;
	count++;
	if (count % 6000 == 0)
	{
		draw_map(game);
		count = 0;
		game->collectible_image = (game->collectible_image + 1) % 3;
	}
	return (0);
}
