/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:35:36 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/13 12:14:59 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Span.hpp"

Span::Span():
	_size(0), _array()
{
	std::cout << "Span's default constructor was called" << std::endl;
}

Span::Span(unsigned int N):
	_size(N), _array()
{
	std::cout << "Span's has a custom size set" << std::endl;
}

Span::Span(const Span &other):
	_size(other._size), _array(other._array)
{
	std::cout << "Span's copy constructor was called" << std::endl;
}

Span	&Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_size = other._size;
		_array = other._array;
		std::cout << "Span's copy assignment operator is called";
	}
	return (*this);
}

void	Span::addNumber(int newNumber)
{
	if (_array.size() > _size)
		throw std::exception();
	_array.push_back(newNumber);
}

int	Span::shortestSpan(void)
{
	int	smallestSpan = std::numeric_limits<int>::max();
	std::vector<int>	temp = _array;
	std::sort(temp.begin(), temp.end());
	for (unsigned long index = 0; index < temp.size() - 1; index++)
	{
		if (temp[index + 1] - temp[index] < smallestSpan)
			smallestSpan = temp[index + 1] - temp[index];
	}
	return (smallestSpan);
}

int	Span::longestSpan(void)
{
	std::vector<int>	temp = _array;
	std::sort(temp.begin(), temp.end());
	return (temp.back() - temp.front());
}