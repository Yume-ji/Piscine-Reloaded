/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 14:40:33 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 14:43:08 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

// #include <stdio.h>
// int	main(void)
// {
// 	int	a = 12;
// 	int	b = 0;
// 	printf("%d\n", a);
// 	printf("%d\n", b);
// 	ft_swap(&a, &b);
// 	printf("%d\n", a);
// 	printf("%d", b);
// }