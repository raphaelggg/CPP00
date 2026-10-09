/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 13:12:05 by ragolden          #+#    #+#             */
/*   Updated: 2026/09/30 15:47:01 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>

int main(int ac, char **av)
{
	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
	int i = 1;
	int j;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			std::cout << static_cast<char>(std::toupper(av[i][j]));
			j++;
		}
		i++;
	}
	std::cout << std::endl;
	return (0);
}
