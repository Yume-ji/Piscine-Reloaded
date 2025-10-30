/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:18:05 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 15:26:10 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

// #include <stdio.h>
// int main(void)
// {
// 	printf("%d\n", ft_strlen("Hello"));
// 	printf("%d\n", ft_strlen("Hello World"));
// 	printf("%d\n", ft_strlen("42"));
// 	printf("%d\n", ft_strlen(""));
// }