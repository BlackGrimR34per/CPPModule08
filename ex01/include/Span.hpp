/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 00:53:00 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/13 12:18:23 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <stdlib.h>
# include <vector>
# include <limits>
# include <iostream>
# include <algorithm>

class Span
{
	private:
		unsigned long		_size;
		std::vector<int>	_array;

	public:
		Span(void);
		Span(unsigned int N);
		Span(const Span &other);
		Span	&operator=(const Span &other);
		void	addNumber(int newNumber);
		int		shortestSpan(void);
		int		longestSpan(void);
		template <typename Iterator>
		void	insert(Iterator begin, Iterator end)
		{
			typename Iterator::difference_type dist = std::distance(begin, end);
			if (dist >= 0 && (static_cast<unsigned long>(dist) > _size - _array.size()))
				throw std::exception();
			for (Iterator it = begin; it != end; it++)
				_array.push_back(*it);
		}
};

#endif