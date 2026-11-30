#include <iostream>
#include <vector>
#include <iomanip>
#include <numeric>
#include <cstddef>
#include "algorithms.h"

using namespace std;

int main()
{
	cout << "ALGORITHM PERFORMANCE CHALLENGE\n\n";

	vector<int> sizes = {100, 1000, 10000};

	cout << left << setw(12) << "Size" << setw(18) << "Linear Search" << setw(18) << "Binary  Search"
		<< setw(18) << "Selection Sort" << endl;

	for (int n : sizes){
		// create a sorted vector containing 0 thru n-1
		vector<int> numbers(n);
		iota(numbers.begin(), numbers.end(), 0);

		int target = n + 1; // make a target that wont exist

		size_t linearCount = 0;
		size_t binaryCount = 0;
		size_t selectionCount = 0;

		// linear search
		bool linearFound = linear_search(numbers, target, linearCount);
		// binary search
		bool binaryFound =  binary_search_custom(numbers, target, binaryCount);
		// selection sort (on a separate copy)
		vector<int> numbers_to_sort = numbers;
		selection_sort(numbers_to_sort, selectionCount);

		// verify both searches return not found and display the comparison counts
		if (!linearFound && !binaryFound){
			cout << left << setw(12) << n
			<< setw(18) << linearCount
			<< setw(18) << binaryCount
			<< setw(18) << selectionCount
			<< endl;
		}
	}
}
