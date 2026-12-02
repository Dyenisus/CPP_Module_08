/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:46:32 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/02 19:46:33 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iostream>
#include <list>
#include <vector>
#include <string>

static void	subjectTest(void)
{
	MutantStack<int>	mstack;

	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator	it = mstack.begin();
	MutantStack<int>::iterator	ite = mstack.end();

	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int>	s(mstack);
	std::cout << "std::stack copy top: " << s.top() << std::endl;
}

static void	listTest(void)
{
	std::list<int>	lst;

	lst.push_back(5);
	lst.push_back(17);
	std::cout << lst.back() << std::endl;
	lst.pop_back();
	std::cout << lst.size() << std::endl;
	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);

	std::list<int>::iterator	it = lst.begin();
	std::list<int>::iterator	ite = lst.end();

	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
}

static void	extraTest(void)
{
	MutantStack<std::string, std::vector<std::string> >	ms;

	ms.push("a");
	ms.push("b");
	ms.push("c");
	std::cout << "reverse:";
	for (MutantStack<std::string, std::vector<std::string> >::reverse_iterator
		r = ms.rbegin(); r != ms.rend(); ++r)
		std::cout << " " << *r;
	std::cout << std::endl;

	MutantStack<std::string, std::vector<std::string> >	copy(ms);
	copy.pop();
	*copy.begin() = "z";
	const MutantStack<std::string, std::vector<std::string> >	&cref = copy;
	std::cout << "const copy:";
	for (MutantStack<std::string, std::vector<std::string> >::const_iterator
		c = cref.begin(); c != cref.end(); ++c)
		std::cout << " " << *c;
	std::cout << " | original size " << ms.size() << std::endl;
}

int	main(void)
{
	std::cout << "--- MutantStack ---" << std::endl;
	subjectTest();
	std::cout << "--- std::list ---" << std::endl;
	listTest();
	std::cout << "--- extra ---" << std::endl;
	extraTest();
	return (0);
}
