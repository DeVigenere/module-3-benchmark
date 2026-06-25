#include <iostream>
#include <set>
#include <unordered_set>
#include <unordered_map>
#include <map>
#include <vector>
#include <list>
#include <chrono>


int main() {
	std::set<int> set;
	std::unordered_set<int> un_set;

	std::map<int, int> map;
	std::unordered_map<int, int> un_map;

	std::vector<int> vec;
	std::list<int> list;
	
	const int ten_thousand = 10000;
	const int one_hundred_thousand = 100000;
	const int million = 1000000;
	
	//set versus unset///////////////////////////////////////////////////////////////
	auto start = std::chrono::high_resolution_clock::now();
	for (auto i = 0; i < ten_thousand; ++i) {
		set.insert(i);
	}
	auto end = std::chrono::high_resolution_clock::now();
	auto sett = std::chrono::duration_cast<std::chrono::microseconds>(end - start);//
	
	start = std::chrono::high_resolution_clock::now();
	for (auto i = 0; i < ten_thousand; ++i) {
		un_set.insert(i);
	}
	end = std::chrono::high_resolution_clock::now();
	auto unset = std::chrono::duration_cast<std::chrono::microseconds>(end - start);//
	//////////////////////////////////////////////////////////////////////////////////


	//map versus unmap////////////////////////////////////////////////////////////////
	start = std::chrono::high_resolution_clock::now();
	for (auto i = 0; i < ten_thousand; ++i) {
		map.emplace(i, i);
	}
	end = std::chrono::high_resolution_clock::now();
	auto mapp = std::chrono::duration_cast<std::chrono::microseconds>(end - start);//

	start = std::chrono::high_resolution_clock::now();
	for (auto i = 0; i < ten_thousand; ++i) {
		un_map.emplace(i, i);
	}
	end = std::chrono::high_resolution_clock::now();
	auto unmap = std::chrono::duration_cast<std::chrono::microseconds>(end - start);//
	//////////////////////////////////////////////////////////////////////////////////

	//vector versus list////////////////////////////////////////////////////////////////
	start = std::chrono::high_resolution_clock::now();
	for (auto i = 0; i < ten_thousand; ++i) {
		vec.emplace_back(i);
	}
	end = std::chrono::high_resolution_clock::now();
	auto vecc = std::chrono::duration_cast<std::chrono::microseconds>(end - start);//

	start = std::chrono::high_resolution_clock::now();
	for (auto i = 0; i < ten_thousand; ++i) {
		list.emplace_back(i);
	}
	end = std::chrono::high_resolution_clock::now();
	auto listt = std::chrono::duration_cast<std::chrono::microseconds>(end - start);//
	//////////////////////////////////////////////////////////////////////////////////


	std::cout << "set vs. unset: " << sett.count() << " " << unset.count() << std::endl;
	std::cout << "map vs. unmap: " << mapp.count() << " " << unmap.count() << std::endl;
	std::cout << "vector vs. list: " << vecc.count() << " " << listt.count() << std::endl;
}