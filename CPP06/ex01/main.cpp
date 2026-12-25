#include "Serializer.hpp"

int main()
{
	try
	{
		Data myData;

		uintptr_t raw = Serializer::serialize(&myData);
		Data *restoredData = Serializer::deserialize(raw);
		std::cout << restoredData << '\n'
				  << restoredData->integer << '\n'
				  << restoredData->flt << '\n'
				  << restoredData->d << '\n'
				  << restoredData->data << '\n'
				  << *restoredData->iptr << '\n'
				  << "is same pointer ? " <<(restoredData == &myData ? "true": "false")<< std::endl
				  << "is same pointer data ? " <<(restoredData->iptr == myData.iptr ? "true": "false")<< std::endl;

	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}

	return 0;
}

