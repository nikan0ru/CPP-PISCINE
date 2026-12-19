#ifndef ITER_HPP
#define ITER_HPP

#include <cstdlib>

template <typename T>
void iter(const T *array, const size_t size, void (*func)(const T &element))
{
	for (size_t i = 0; i < size; i++)
	{
		func(array[i]);
	}
}

template <typename T>
void iter(T *array, const size_t size, void (*func)(T &element))
{
	for (size_t i = 0; i < size; i++)
	{
		func(array[i]);
	}
}
#endif
