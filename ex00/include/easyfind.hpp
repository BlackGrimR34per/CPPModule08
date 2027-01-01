/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:03:13 by yosherau          #+#    #+#             */
/*   Updated: 2027/01/01 20:59:34 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <vector>
# include <algorithm>

template <typename T>
typename T::iterator	easyfind(T	&array, int toFind)
{
	typename T::iterator	it = std::find(array.begin(), array.end(), toFind);
	if (it == array.end())
		throw std::exception();
	return (it);
}

#endif