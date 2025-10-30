/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:01:37 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 15:05:51 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb == 1 || nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	return (nb * ft_recursive_factorial(nb - 1));
}

// #include <stdio.h>
// int	main(void)
// {
// 	int	n1 = 5;
// 	n1 = ft_recursive_factorial(n1);
// 	printf("%d\n", n1);
// 	int	n2 = 10;
// 	n2 = ft_recursive_factorial(n2);
// 	printf("%d\n", n2);
// 	int	n3 = 4;
// 	n3 = ft_recursive_factorial(n3);
// 	printf("%d\n", n3);
// 	int	n4 = -3;
// 	n4 = ft_recursive_factorial(n4);
// 	printf("%d\n", n4);
// }