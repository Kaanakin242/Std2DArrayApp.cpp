#include "Std2DArray.h"

#include <iostream>

int main() {

	std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> a;

	int numberOfRows, numberOfColumns;

	std::cout << "Enter the number of rows: ";

	std::cin >> numberOfRows;

	std::cout << "Enter the number of columns: ";

	std::cin >> numberOfColumns;

	// Kullanıcıdan veri al

	inputArray(a, numberOfRows, numberOfColumns);

	// Diziyi yazdır

	std::cout << "\nArray contents:\n";

	printArray(a, numberOfRows, numberOfColumns);

	// Maksimum değeri bul

	int maxVal = findMaxValue(a, numberOfRows, numberOfColumns);

	std::cout << "\nThe maximum value in the array is: " << maxVal << std::endl;

	return 0;

}

