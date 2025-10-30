/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_read.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 15:00:00 by chachait          #+#    #+#             */
/*   Updated: 2025/08/25 15:39:50 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_display_file.h"

void	ft_read(char *path)
{
	int		fd;
	char	buffer[2048];
	ssize_t	bytes_read;

	fd = open(path, O_RDONLY);
	if (fd == -1)
	{
		ft_puterror(CANT_READ);
	}
	else
	{
		bytes_read = read(fd, buffer, sizeof(buffer));
		while (bytes_read > 0)
		{
			write(1, buffer, bytes_read);
			bytes_read = read(fd, buffer, sizeof(buffer));
		}
	}
	close (fd);
}
