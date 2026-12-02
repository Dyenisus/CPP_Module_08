/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:46:24 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/02 19:46:25 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>

Span::Span() : _max(0)
{
}

Span::Span(unsigned int n) : _max(n)
{
	_numbers.reserve(n);
}

Span::Span(const Span &other) : _max(other._max), _numbers(other._numbers)
{
}

Span	&Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_max = other._max;
		_numbers = other._numbers;
	}
	return (*this);
}

Span::~Span()
{
}

void	Span::addNumber(int n)
{
	if (_numbers.size() >= _max)
		throw std::length_error("Span: already full");
	_numbers.push_back(n);
}

unsigned int	Span::shortestSpan() const
{
	std::vector<int>	sorted;
	unsigned int		best;
	unsigned int		diff;

	if (_numbers.size() < 2)
		throw std::logic_error("Span: need at least 2 numbers");
	sorted = _numbers;
	std::sort(sorted.begin(), sorted.end());
	best = static_cast<unsigned int>(
		static_cast<long>(sorted[1]) - sorted[0]);
	for (size_t i = 2; i < sorted.size(); i++)
	{
		diff = static_cast<unsigned int>(
			static_cast<long>(sorted[i]) - sorted[i - 1]);
		if (diff < best)
			best = diff;
	}
	return (best);
}

unsigned int	Span::longestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("Span: need at least 2 numbers");
	return (static_cast<unsigned int>(
		static_cast<long>(*std::max_element(_numbers.begin(), _numbers.end()))
		- *std::min_element(_numbers.begin(), _numbers.end())));
}

unsigned int	Span::size() const
{
	return (_numbers.size());
}
