#pragma once
#ifndef BASTA_ALGORITHMS_H
#define BASTA_ALGORITHMS_H

#include <vector>

// - O(n) - linear time
template <typename T>
bool linear_search(const std::vector<T>& items, const T& target, std::size_t& comparisons){
	comparisons = 0;
	for (std::size_t i = 0; i < items.size(); i++){
		comparisons++;
		if (items[i] == target){
			return true;
		}
	}
	return false;
}

// binary search custom - vector must already be sorted before use - O(log n)
template <typename T>
bool binary_search_custom(const std::vector<T>& items, const T& target, std::size_t& comparisons){
	comparisons = 0;
	std::size_t left = 0;
	std::size_t right = items.size();

	while (left < right){
		std::size_t mid = left + (right - left) / 2;

		comparisons++;
		if (items[mid] == target){
			return true;
		}
		else if (items[mid] < target){
			left = mid + 1;
		} else {
			right = mid;
		}
	}
	return false;
}

// O(n^2)
template <typename T>
void selection_sort(std::vector<T>& items, std::size_t& comparisons){
	comparisons = 0;
	for (std::size_t i = 0; i < items.size(); i++){
		std::size_t min_index = i;

		//find the smallest elemetn remaining as we loop thorugh the items
		for (std::size_t j = i + 1; j < items.size(); j++){
			comparisons++;
			if (items[j] < items[min_index]){
				min_index = j;
			}
		}

		//swap the smallest element into position
		if (min_index != i){
			T temp = items[i];
			items[i] = items[min_index];
			items[min_index] = temp;
		}
	}
}

template <typename T>
int count_occurences(const std::vector<T>& items, const T& target){
	int total = 0;
	for (std::size_t i = 0; i < items.size(); i++){
		if(items[i] == target){
			total++;
		}
	}
	return total;
}

template <typename T>
int find_max(const std::vector<T>& items){
	T biggest = 0;
	for (std::size_t i = 0; i < items.size(); i++){
		if (items[i] > biggest){
			biggest = items[i];
		}
	}
	return biggest;
}

#endif
