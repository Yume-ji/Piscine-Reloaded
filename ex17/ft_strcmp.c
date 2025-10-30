/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:20:34 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 15:26:24 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0')
	{
		if (s1[i] - s2[i] != 0)
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}

// #include <stdio.h>
// int main(void)
// {
// 	printf("%d\n", ft_strcmp("Hello", "Hello"));
// 	printf("%d\n", ft_strcmp("Hello World", "Hello world"));
// 	printf("%d\n", ft_strcmp("42", ""));
// 	printf("%d\n", ft_strcmp("", "abc"));
// }