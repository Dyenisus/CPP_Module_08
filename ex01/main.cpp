/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:46:21 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/02 19:46:22 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <climits>

static void	subjectTest(void)
{
	Span	sp = Span(5);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

static void	errorTests(void)
{
	Span	sp(2);

	try
	{
		sp.shortestSpan();
	}
	catch (const std::exception &e)
	{
		std::cout << "empty: " << e.what() << std::endl;
	}
	sp.addNumber(1);
	try
	{
		sp.longestSpan();
	}
	catch (const std::exception &e)
	{
		std::cout << "one number: " << e.what() << std::endl;
	}
	sp.addNumber(2);
	try
	{
		sp.addNumber(3);
	}
	catch (const std::exception &e)
	{
		std::cout << "full: " << e.what() << std::endl;
	}
}

static void	extremesTest(void)
{
	Span	sp(2);

	sp.addNumber(INT_MIN);
	sp.addNumber(INT_MAX);
	std::cout << "INT_MIN..INT_MAX longest: " << sp.longestSpan()
		<< " shortest: " << sp.shortestSpan() << std::endl;
}

static void	bigTest(void)
{
	std::vector<int>	values;
	Span				sp(20000);
	Span				tooSmall(10);

	std::srand(std::time(NULL));
	for (int i = 0; i < 20000; i++)
		values.push_back(std::rand());
	sp.addRange(values.begin(), values.end());
	std::cout << "20000 random: size " << sp.size()
		<< " shortest " << sp.shortestSpan()
		<< " longest " << sp.longestSpan() << std::endl;
	try
	{
		tooSmall.addRange(values.begin(), values.end());
	}
	catch (const std::exception &e)
	{
		std::cout << "range overflow: " << e.what() << std::endl;
	}
}

static void	copyTest(void)
{
	Span	a(3);

	a.addNumber(10);
	a.addNumber(20);
	Span	b(a);
	b.addNumber(25);
	std::cout << "copy: a.shortest " << a.shortestSpan()
		<< " b.shortest " << b.shortestSpan() << std::endl;
}

int	main(void)
{
	subjectTest();
	errorTests();
	extremesTest();
	bigTest();
	copyTest();
	return (0);
}
