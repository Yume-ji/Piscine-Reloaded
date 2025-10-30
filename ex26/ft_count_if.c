/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 13:20:14 by chachait          #+#    #+#             */
/*   Updated: 2025/08/25 13:35:09 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (tab[i] != 0)
	{
		if (f(tab[i]))
			count++;
		i++;
	}
	return (count);
}

// #include <stdio.h>
// int	ft_str_is_numeric(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i] != '\0')
// 	{
// 		if (str[i] >= '0' && str[i] <= '9')
// 			i++;
// 		else
// 			return (0);
// 	}
// 	return (1);
// }

// int	main(void)
// {
// 	char *b[5] = {"1123", "213", "123", "2", 0};
// 	int a = ft_count_if(b, &ft_str_is_numeric);
// 	printf("%d\n", a);
// }