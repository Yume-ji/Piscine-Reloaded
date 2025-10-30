/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 14:47:27 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 15:01:06 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	res;

	res = nb;
	if (nb < 0)
		return (0);
	if (nb <= 1 && nb >= 0)
		return (1);
	while (nb > 2)
	{
		res = res * (nb - 1);
		nb -= 1;
	}
	return (res);
}

// #include <stdio.h>
// int	main(void)
// {
// 	int	n1 = 5;
// 	n1 = ft_iterative_factorial(n1);
// 	printf("%d\n", n1);
// 	int	n2 = 0;
// 	n2 = ft_iterative_factorial(n2);
// 	printf("%d\n", n2);
// 	int	n3 = 1;
// 	n3 = ft_iterative_factorial(n3);
// 	printf("%d\n", n3);
// 	int	n4 = -3;
// 	n4 = ft_iterative_factorial(n4);
// 	printf("%d\n", n4);
// }