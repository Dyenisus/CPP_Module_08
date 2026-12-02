/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:46:17 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/02 19:46:18 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <string>
#include <iterator>

template <typename T>
static void	tryFind(T &container, int value, const std::string &name)
{
	try
	{
		typename T::iterator	it = easyfind(container, value);

		std::cout << name << ": found " << *it << " at index "
			<< std::distance(container.begin(), it) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << name << ": " << value << " -> " << e.what() << std::endl;
	}
}

int	main(void)
{
	std::vector<int>	v;
	std::list<int>		l;
	std::deque<int>		d;

	for (int i = 0; i < 10; i++)
	{
		v.push_back(i * 2);
		l.push_back(i * 3);
		d.push_front(i);
	}
	v.push_back(4);

	std::cout << "--- vector ---" << std::endl;
	tryFind(v, 4, "vector");
	tryFind(v, 18, "vector");
	tryFind(v, 7, "vector");

	std::cout << "--- list ---" << std::endl;
	tryFind(l, 27, "list");
	tryFind(l, 0, "list");
	tryFind(l, 5, "list");

	std::cout << "--- deque ---" << std::endl;
	tryFind(d, 9, "deque");
	tryFind(d, 42, "deque");

	std::cout << "--- empty / const ---" << std::endl;
	std::vector<int>		empty;
	tryFind(empty, 0, "empty");
	const std::vector<int>	cv(v);
	try
	{
		std::cout << "const: found " << *easyfind(cv, 16) << std::endl;
		easyfind(cv, -1);
	}
	catch (const std::exception &e)
	{
		std::cout << "const: -1 -> " << e.what() << std::endl;
	}
	return (0);
}
