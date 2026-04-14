#ifndef _MAP_HPP_
#define _MAP_HPP_
#include <map>
#include <iostream>
#include <string>
void PrintMap(const std::map<std::string, int>& myMap)
{
	std::map<std::string, int>, std::map<int, double>> kak_s_etim_work;
}
void ShowMap()
{
	std::map<std::string, int> m =
	{
		{"Lipton", 20},
		{"Pepsi", 40},
		{"Parsley", 60}
	};
	m["Lipton"] = 80;
	m["Coffe"];
	m.at("tea");
	if (m.find("Tea") != m.end())
	{
		std::cout << "yes";
	}
	if (m.contains("Tea"))
	{
		std::cout << "yes";
	}
	m.erase("Tea");
	for (auto& [key, value] : m)
	{
		std::cout << key << " " << value << "\n";
	}
}
#endif 