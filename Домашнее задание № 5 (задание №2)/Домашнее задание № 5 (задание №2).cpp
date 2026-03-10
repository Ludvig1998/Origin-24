// Домашнее задание № 5 (задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
void print_pyramid(int* arr, int size)
{
	std::cout << "pyramid:" << std::endl;
	int i = 0;

	int root = arr[0];
	std::cout << i << " " << "root" << " " << arr[0] << std::endl;
	for (int i = 0; i < size; i++)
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
int getDepth(int index) {
	int depth = 0;
	while (index > 0) {
		index = (index - 1) / 2;
		depth++;
	}
	return depth;
}
void Pyramid_passage(int* arr, int size)
{
	int сurrent = 0;
	 std::string comand;
	 int index = 0;
	 if (сurrent == 0)
	 {
		 std::cout <<  "You are here:" << index << " root " << arr[сurrent] << std::endl;
	 }
		
	else
	{
		int parent = (сurrent - 1) / 2;
		std::string type = (сurrent % 2 == 1) ? "left" : "right";
		std::cout << getDepth(сurrent) << " " << type << "(" << arr[parent] << ") " << arr[сurrent] << std::endl;
	}
	do
	{
		std::cout << "Enter the command:";
		std::cin >> comand;
				if (comand == "right")
				{
					int right = 2 * сurrent + 2;
					std::cout << "You are here:";
					if (right >= size)
					{
						std::cout << "Error! Missing right child" << std::endl;
					}
					else
					{
						сurrent = right;
						std::cout << "OK" << std::endl;
					}
					
					
				}


				else if (comand == "left")
				{
					int left = 2 * сurrent + 1;
					if (left >= size)
					{
						std::cout << "Error! Missing left child." << std::endl;
					}
					else
					{
						сurrent = left;
						std::cout << "OK" << std::endl;
					}
					
				}
				else if (comand == "up")
				{
					if (сurrent == 0)
					{
						std::cout << "Error! Parent missing." << std::endl;
					}
					else
					{
						сurrent = (сurrent - 1) / 2;
						std::cout << "OK" << std::endl;
					}
				}
				else if(comand == "exit")
				{
				
					break;
				}
				else 
				{
					std::cout << "Unknown team" << std::endl;
				}
				if (comand != "exit")
				{
					std::cout << "You are here: ";
					if (сurrent == 0)
						std::cout << сurrent << " root " << arr[сurrent] << std::endl;
					else
					{
						int parent = (сurrent - 1) / 2;
						std::string type = (сurrent % 2 == 1) ? "left" : "right";
						std::cout << getDepth(сurrent) << " " << type << "(" << arr[parent] << ") " << arr[сurrent] << std::endl;
					}
				}

	} while (comand != "exit");
}

int main()
{
	std::string comand;
	int arr1[] = { 1, 3, 6, 5, 9, 8 };
	int size1 = sizeof(arr1) / sizeof(arr1[0]);
	std::cout << "Source array: ";
	for (int i = 0; i < size1; i++)
	{
		std::cout << arr1[i] << " ";
	}
	print_pyramid(arr1, size1);
	Pyramid_passage(arr1, size1);


	/*int arr2[] = {94, 67, 18, 44, 55, 12, 6, 42};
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
	print_pyramid(arr3, size3);*/
}


