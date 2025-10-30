/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 16:10:35 by chachait          #+#    #+#             */
/*   Updated: 2025/08/24 16:47:50 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	n;
	int	i;
	int	*res;

	if (min >= max)
		return (NULL);
	n = max - min;
	res = (int *)malloc(sizeof(int) * n);
	if (res == NULL)
		return (NULL);
	i = 0;
	while (min < max)
	{
		res[i] = min;
		min += 1;
		i++;
	}
	return (res);
}

// #include <stdio.h>
// int	main(void)
// {
// 	int	min = -10;
// 	int	max = 10;
// 	int *n1 = ft_range(min, max);
// 	int i = 0;
// 	while (i < (max - min) && n1 != NULL)
// 	{
// 		printf("%d ", n1[i]);
// 		i++;
// 	}
// 	free (n1);
// }