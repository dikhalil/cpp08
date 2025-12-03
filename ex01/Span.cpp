/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:17:02 by dikhalil          #+#    #+#             */
/*   Updated: 2025/12/03 18:30:03 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int N) : _N(N) {}

Span::Span(const Span& other) : _N(other._N), _numbers(other._numbers) {}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
    {
        _N = other._N;
        _numbers = other._numbers;
    }
    return (*this);
}

Span::~Span() {}

void Span::addNumber(int n)
{
   if (_numbers.size() >= _N)
       throw (std::runtime_error("Span is full"));
    _numbers.push_back(n);
}

void Span::addNumbers(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (_numbers.size() >= _N)
        throw (std::runtime_error("Span is full"));
    else if (std::distance(begin, end) + _numbers.size() > _N)
        throw (std::runtime_error("Adding these numbers would exceed Span capacity"));
    _numbers.insert(_numbers.end(), begin, end);
}

int Span::shortestSpan() const
{
    int shortest;
    std::vector<int> sortedVec;
    std::vector<int>::iterator it;
    
    if (_numbers.size() < 2)
        throw (std::runtime_error("Not enough numbers to find a span"));
    sortedVec = _numbers;
    std::sort(sortedVec.begin(), sortedVec.end());
    shortest = sortedVec[1] - sortedVec[0];
    for(it = sortedVec.begin() + 1; it + 1 != sortedVec.end(); it++)
    {
        if (*(it + 1) - *it < shortest)
            shortest = *(it + 1) - *it;
    }
    return (shortest);
}

int Span::longestSpan() const
{
    if (_numbers.size() <  2)
        throw (std::runtime_error("Not enough numbers to find a span"));
    return (*std::max_element(_numbers.begin(), _numbers.end()) - *std::min_element(_numbers.begin(), _numbers.end()));
}