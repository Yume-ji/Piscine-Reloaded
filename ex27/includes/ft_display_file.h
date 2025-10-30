/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 13:51:21 by chachait          #+#    #+#             */
/*   Updated: 2025/08/25 15:13:37 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_DISPLAY_FILE_H
# define FT_DISPLAY_FILE_H

# include <unistd.h>
# include <fcntl.h>

# define NAME_ERROR "File name missing.\n"
# define MANY_ARGUMENT "Too many arguments.\n"
# define CANT_READ "Cannot read file.\n"

# define BUFFER 1024

int		ft_valid(int argc);
void	ft_puterror(char *str);
void	ft_read(char *path);

#endif