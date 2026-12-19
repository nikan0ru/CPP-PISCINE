#ifndef FUNCS_HPP
#define FUNCS_HPP

#include "Base.hpp"
#include <iostream>
#include <exception>
#include <stdexcept>
#include <cstdlib>
#include <ctime>

Base * generate(void);
void identify(Base* b);
void identify(Base& b);

#endif
