/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:25:14 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/13 15:58:18 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANT_STACK_HPP
# define MUTANT_STACK_HPP

# include <stack>

template <typename Type>
class MutantStack: public std::stack<Type>
{
	public:
		typedef typename std::stack<Type>				stack;
		typedef typename stack::container_type			c_type;
		typedef typename c_type::iterator				iterator;
		typedef typename c_type::const_iterator			const_iterator;
		typedef typename c_type::reverse_iterator		reverse_iterator;
		typedef typename c_type::const_reverse_iterator	const_reverse_iterator;

		MutantStack(void);
		MutantStack(const MutantStack &other);
		MutantStack	&operator=(const MutantStack &other);
		~MutantStack();

		iterator				begin();
		iterator				end();
		reverse_iterator		rbegin();
		reverse_iterator		rend();
		const_iterator			cbegin();
		const_iterator			cend();
		const_reverse_iterator	crbegin();
		const_reverse_iterator	crend();
};

template <typename Type>
MutantStack<Type>::MutantStack(void)
{
	std::cout << "MutantStack's default constructor was called" << std::endl;
}

template <typename Type>
MutantStack<Type>::MutantStack(const MutantStack<Type> &other):
	stack(other)
{
	std::cout << "MutantStack's copy constructor was called" << std::endl;
}

template <typename Type>
MutantStack<Type>	&MutantStack<Type>::operator=(const MutantStack<Type> &other)
{
	std::cout << "MutantStack's copy assignment was called" << std::endl;
	if (this != &other)
		this->c = other.c;
	return (*this);
}

template <typename Type>
MutantStack<Type>::~MutantStack(void)
{
	std::cout << "MutantStack's destructor was called" << std::endl;
}

template <typename Type>
typename MutantStack<Type>::iterator	MutantStack<Type>::begin()
{
	return (this->c.begin());
}

template <typename Type>
typename MutantStack<Type>::iterator	MutantStack<Type>::end()
{
	return (this->c.end());
}

template <typename Type>
typename MutantStack<Type>::const_iterator	MutantStack<Type>::cbegin()
{
	return (this->c.begin());
}

template <typename Type>
typename MutantStack<Type>::const_iterator	MutantStack<Type>::cend()
{
	return (this->c.end());
}

template <typename Type>
typename MutantStack<Type>::reverse_iterator	MutantStack<Type>::rbegin()
{
	return (this->c.rbegin());
}

template <typename Type>
typename MutantStack<Type>::reverse_iterator	MutantStack<Type>::rend()
{
	return (this->c.rend());
}


template <typename Type>
typename MutantStack<Type>::const_reverse_iterator	MutantStack<Type>::crbegin()
{
	return (this->c.rbegin());
}

template <typename Type>
typename MutantStack<Type>::const_reverse_iterator	MutantStack<Type>::crend()
{
	return (this->c.rend());
}


#endif