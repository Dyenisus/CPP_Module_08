/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:46:28 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/02 19:46:29 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <stdexcept>
# include <iterator>

class Span
{
	private:
		unsigned int		_max;
		std::vector<int>	_numbers;

		Span();

	public:
		Span(unsigned int n);
		Span(const Span &other);
		Span	&operator=(const Span &other);
		~Span();

		void			addNumber(int n);
		unsigned int	shortestSpan() const;
		unsigned int	longestSpan() const;
		unsigned int	size() const;

		template <typename It>
		void	addRange(It first, It last)
		{
			if (static_cast<unsigned long>(std::distance(first, last))
				> _max - _numbers.size())
				throw std::length_error("Span: not enough room for range");
			_numbers.insert(_numbers.end(), first, last);
		}
};

#endif
