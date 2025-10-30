/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 14:43:34 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 14:46:54 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// #include <stdio.h>
// int	main(void)
// {
// 	int	n1;
// 	int	n2;
// 	int	div;
// 	int	mod;

// 	n1 = 42;
// 	n2 = 5;
// 	ft_div_mod(n1, n2, &div, &mod);
// 	printf("%d / %d = %d\n", n1, n2, div);
// 	printf("%d mod %d = %d", n1, n2, mod);
// }