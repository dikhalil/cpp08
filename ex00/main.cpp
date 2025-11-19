/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 15:44:09 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/19 16:15:46 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main(void)
{
    unsigned int index;
    std::vector<int> v;
    std::list<int>   l;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    l.push_back(10);
    l.push_back(20);    
    l.push_back(30);
    try
    {
        index = easyfind(v, 1);
        std::cout << "Found 4 at index: " << index << std::endl;    
        index = easyfind(l, 70);
        std::cout << "Found 70 at index: " << index << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return (0);
}