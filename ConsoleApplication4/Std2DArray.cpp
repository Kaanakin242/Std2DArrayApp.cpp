#include "Std2DArray.h"
#include <iostream>

void fillArrayUsingConsequtiveNumbers(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "The number of rows or number of columns is too big";
		return;
	}
	int startVaue = 1;
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			arr[i][j] = startVaue;
			startVaue++;
		}
	}
}

void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "The number of rows or number of columns is too big";
		return;
	}
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << arr[i][j] << " ";
		}
		std::cout << std::endl;
	}
}

// ✅ 1. Kullanıcıdan veri alan fonksiyon
void inputArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
		std::cout << "The number of rows or columns is too big";
		return;
	}

	std::cout << "Enter " << rows * columns << " elements:\n";
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			std::cout << "Element [" << i << "][" << j << "]: ";
			std::cin >> arr[i][j];
		}
	}
}

// ✅ 2. Maksimum değeri bulan fonksiyon
int findMaxValue(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int rows, int columns) {
	int maxVal = arr[0][0];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			if (arr[i][j] > maxVal)
				maxVal = arr[i][j];
		}
	}
	return maxVal;
}