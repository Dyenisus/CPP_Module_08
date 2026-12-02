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
#include <numeric>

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
	std::vector<int>			sorted(_numbers);
	std::vector<unsigned int>	diffs;

	if (_numbers.size() < 2)
		throw std::logic_error("Span: need at least 2 numbers");
	std::sort(sorted.begin(), sorted.end());
	diffs.assign(sorted.begin(), sorted.end());
	std::adjacent_difference(diffs.begin(), diffs.end(), diffs.begin());
	return (*std::min_element(diffs.begin() + 1, diffs.end()));
}

unsigned int	Span::longestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("Span: need at least 2 numbers");
	return (static_cast<unsigned int>(
			*std::max_element(_numbers.begin(), _numbers.end()))
		- static_cast<unsigned int>(
			*std::min_element(_numbers.begin(), _numbers.end())));
}

unsigned int	Span::size() const
{
	return (_numbers.size());
}
