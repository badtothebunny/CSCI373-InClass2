
#include "ListArray.h"

ListArray::ListArray(int c):capacity(c),lastIndex(-1),listArray(new std::string [capacity])
{	
}

ListArray::~ListArray()
{
	delete [] listArray;
}

int ListArray::size()
{
	return lastIndex + 1;
//We add 1 because the last element is 1 less than the actual size.
}

bool ListArray::empty()
{
	return lastIndex == -1;
	//or return size() == 0;
}

bool ListArray::insert(int i, std::string v)
{
	if (size() == capacity) return false;
	if (i >= 0 && i <= lastIndex + 1)
	{
		for (int k = lastIndex; k >= i; k--)
		{
			listArray[k+1] = listArray[k];
			//We're shifting the elements to the right here.
		}
		lastIndex++;
		listArray[i] = v;
	}
}

void ListArray::modify(int i, std::string nV)
{
	if (i >= 0 && i <= lastIndex)
	{	
		listArray[i] = nV;
	}
}

bool ListArray::remove(int i)
{
	return false;
}

std::string ListArray::getByIndex(int index)
{
	if (i >= 0 && i <= lastIndex)
	{
		return listArray[i];
	}
}

