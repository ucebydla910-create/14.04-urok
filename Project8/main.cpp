#ifndef _DEQE_HPP_
#define _DEQE_HPP_
#include <deque>
void PrintDeque(std::deque<int>& arr)
{

}
void ShowDeque()
{
	std::deque<int> arr = { 1,2,3 };
	std::deque<int> arr2(5);
	std::deque<int> arr3(5, 10);
	arr.size();
	arr.empty();
	arr.at(2);
	arr.[2];
	arr.front();
	arr.back();
	arr.push_back(10);
	arr.push_front(100);
	arr.pop_back();
	arr.pop_front();
	arr.insert(arr.begin() + 1, 100);
	arr.erase(arr.begin() + 1);
	arr.erase(arr.begin() - 1);
	for (auto& i : arr)
	{
		std::count << i << "";
	}
	std::deque<std::deque<int>>& matrix = { {1,2,3}, {1,2,3} };
	std::_Erase_nodes_if(arr, 3);
}
#endif