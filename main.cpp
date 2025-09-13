
#include "ListArray.h"

int main()
{
	ListArray list(5);
	list.insert(0,"test");
	std::cout<<list.getByIndex(0); 
	return 0;
}
