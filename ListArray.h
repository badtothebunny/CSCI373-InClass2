
#include "List.h"

class ListArray: public List
{
	private:
		int capicity; //Max number of elements 
		int lastIndex;	
		std::string *listArray;
	public:
		ListArray(int c = 10);
		~ListArray();
		bool insert(int index, std::string) = 0;
		void modify(int index, std::string nValue) = 0;
		bool remove (int index) = 0;
		bool empty() = 0;
		int size() = 0;
		std::string getByIndex(int index) = 0;
};
