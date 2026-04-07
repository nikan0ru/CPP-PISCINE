#include <iostream>
#include <cstdlib>
int main(int argc, char const *argv[])
{
	int *n =  (int *)malloc(4);
	*n = 900;
	std::cout << *n;
	//  free(n);
	return 0;
}
