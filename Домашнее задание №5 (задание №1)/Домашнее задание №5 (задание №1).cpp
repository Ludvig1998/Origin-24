// Домашнее задание №5 (задание №1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
void print_pyramid(int* arr, int size)
{
	std::cout << "pyramid:" << std::endl;
	int i = 0;
	
	int root = arr[0];
	std::cout << i << " " << "root" << " " << arr[0] << std::endl;
	for(int i=0;i<size;i++)
	{
		int left = arr[2 * i + 1];
		int right = arr[2 * i + 2];
		std::cout << i + 1 << " " << "left(" << arr[i] << ")" << " " << left << std::endl;
		if (2 * i + 2 > size - 1)
		{
			break;
		}
		std::cout << i + 1 << " " << "right(" << arr[i] << ")" << " " << right << std::endl;
		if (2 * i + 1 >= size - 1)
		{
			break;
		}
	}
		
	
}

int main()
{
	int arr1[] = { 1, 3, 6, 5, 9, 8 };
	int size1 = sizeof(arr1) / sizeof(arr1[0]);
	std::cout << "Source array: ";
	for (int i = 0; i < size1; i++)
	{
		std::cout << arr1[i] << " ";
	}
	print_pyramid(arr1, size1);

	int arr2[] = { 94, 67, 18, 44, 55, 12, 6, 42 };
	int size2 = sizeof(arr2) / sizeof(arr2[0]);
	std::cout << "Source array: ";
	for (int i = 0; i < size2; i++)
	{
		std::cout << arr2[i] << " ";
	}
	print_pyramid(arr2, size2);

	int arr3[] = { 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };
	int size3 = sizeof(arr3) / sizeof(arr3[0]);
	std::cout << "Source array: ";
	for (int i = 0; i < size3; i++)
	{
		std::cout << arr3[i] << " ";
	}
	print_pyramid(arr3, size3);
}


