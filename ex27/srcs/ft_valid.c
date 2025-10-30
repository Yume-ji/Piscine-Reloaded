/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 14:01:50 by chachait          #+#    #+#             */
/*   Updated: 2025/08/25 15:24:02 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_display_file.h"

void	ft_puterror(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
}

int	ft_valid(int argc)
{
	if (argc == 1)
	{
		ft_puterror(NAME_ERROR);
		return (1);
	}
	if (argc > 2)
	{
		ft_puterror(MANY_ARGUMENT);
		return (1);
	}
	return (0);
}
