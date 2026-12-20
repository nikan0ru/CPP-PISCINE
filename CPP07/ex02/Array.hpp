#ifndef ARRAY_HPP
#define ARRAY_HPP

#include "Array.tpp"
#include <iostream>
#include <exception>
#include <stdexcept>

template <typename T>
class Array
{
private:
	T *array;
	unsigned int ArraySize;

public:
	Array() : ArraySize(0)
	{
		try
		{
			array = new T[ArraySize]();
		}
		catch (std::bad_alloc &e)
		{
			std::cout << "Failed to allocate Array with size of " << ArraySize << '\n';
			throw;
		}
	}
	Array(unsigned int size) : ArraySize(size)
	{
		try
		{
			array = new T[ArraySize]();
		}
		catch (std::bad_alloc &e)
		{
			std::cout << "Failed to allocate Array with size of " << ArraySize << '\n';
			throw;
		}
	}
	Array(const Array &other)
	{
		try
		{
			this->array = new T[other.ArraySize]();
			this->ArraySize = other.ArraySize;
			for (size_t i = 0; i < ArraySize; i++)
			{
				this->array[i] = other.array[i];
			}
		}
		catch (const std::bad_alloc &e)
		{
			std::cout << "Failed to allocate Array with size of " << other.ArraySize << '\n';
			throw;
		}
	}
	Array &operator=(const Array &other)
	{
		if (this != &other)
		{
			T * temp;
			try
			{
				temp = new T[other.ArraySize]();
				this->ArraySize = other.ArraySize;
				for (size_t i = 0; i < ArraySize; i++)
				{
					temp[i] = other.array[i];
				}
				delete[] this->array;
				this->array = temp;
			}
			catch (const std::bad_alloc &e)
			{
				std::cout << "Failed to allocate Array with size of " << other.ArraySize << '\n';
				throw;
			}
		}

		return *this;
	}
	const unsigned int &size() const
	{
		return this->ArraySize;
	}
	T &operator[](unsigned int index)
	{
		if (index >= this->ArraySize)
			throw std::out_of_range("Invalid Array Index");
		return this->array[index];
	}
	const T &operator[](unsigned int index) const
	{
		if (index >= this->ArraySize)
			throw std::out_of_range("Invalid Array Index");
		return this->array[index];
	}
	~Array()
	{
		delete[] array;
	}
};

#endif
