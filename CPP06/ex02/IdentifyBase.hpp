/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   IdentifyBase.hpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmeintje <nmeintje@student.hive.fi>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 14:34:49 by nmeintje          #+#    #+#             */
/*   Updated: 2025/06/06 14:34:50 by nmeintje         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <cstdlib>

#include "Base.hpp"

#define RED "\033[31m"
#define GREEN "\033[1;32m"
#define DEFAULT "\033[0;0m"

Base    *generate(void);
void    identify(Base* p);
void    identify(Base& p);