#include <iostream>

class Book{
	public:
		int	paperCount;
		std::string color;
		std::string title{"how to get bitches"};
		int year{2024};
		void call();
};
void Book::call()
{
	std::cout<< "AAAAAAAAAH" << " Now What" << std::endl;

}

int main(int argc, char const *argv[])
{
	Book b1;

	b1.color = "red";
	b1.call();
	std::cout << b1.color << std:: endl;
	return 0;
}
