/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:06:35 by chachait          #+#    #+#             */
/*   Updated: 2025/08/25 16:12:15 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	n;

	n = 0;
	if (nb < 0)
		return (0);
	while (n <= nb / 2)
	{
		if (nb == n * n)
			return (n);
		n += 1;
	}
	return (0);
}

// #include <stdio.h>
// int	main(void)
// {
// 	int	n1 = 16;
// 	n1 = ft_sqrt(n1);
// 	printf("%d\n", n1);
// 	int	n2 = 4;
// 	n2 = ft_sqrt(n2);
// 	printf("%d\n", n2);
// 	int	n3 = 0;
// 	n3 = ft_sqrt(n3);
// 	printf("%d\n", n3);
// 	int	n4 = -4;
// 	n4 = ft_sqrt(n4);
// 	printf("%d\n", n4);
// 	int	n5 = 400;
// 	n5 = ft_sqrt(n5);
// 	printf("%d\n", n5);
// }