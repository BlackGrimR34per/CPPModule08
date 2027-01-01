/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:42:54 by yosherau          #+#    #+#             */
/*   Updated: 2027/01/01 21:01:47 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/easyfind.hpp"
#include <iostream>
#include <deque>

int	main(void)
{
	std::vector<int> temp;
	temp.push_back(1);
	temp.push_back(2);
	temp.push_back(3);

	std::vector<int>::iterator it = easyfind(temp, 2);
	std::cout << *it << std::endl;

	std::deque<int> temp_deque;
	temp_deque.push_back(10);
	temp_deque.push_back(20);
	temp_deque.push_back(30);

	try 
	{
		std::deque<int>::iterator it = easyfind(temp_deque, 2);
		std::cout << *it << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "I need more bullets!" << std::endl;
	}
}