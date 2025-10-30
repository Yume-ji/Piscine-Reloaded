/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 13:06:28 by chachait          #+#    #+#             */
/*   Updated: 2025/08/25 15:20:31 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putnbr(int nb);

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (length > 0)
	{
		f(tab[i]);
		length--;
		i++;
	}
}

// #include <unistd.h>
// void	ft_putnbr(int nb)
// {
// 	long	n;

// 	n = nb;
// 	if (n < 0)
// 	{
// 		write(1, "-", 1);
// 		n = n * -1;
// 	}
// 	if (n > 9)
// 	{
// 		ft_putnbr(n / 10);
// 		write(1, &"0123456789"[n % 10], 1);
// 	}
// 	else
// 		write(1, &"0123456789"[n], 1);
// 	write(1, "\n", 1);
// }

// int	main(void)
// {
// 	int tab[5] = {1, 2, 3, 4, 1};
// 	ft_foreach(tab, 5, &ft_putnbr);
// }