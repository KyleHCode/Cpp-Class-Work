// Holmberg, Kyle
// October 19, 2025
// Chapter 9 Assignment

#include <iostream>

int* extend_array(int arr[], int size);
void print_array(int arr[], int size);

int main()
{
	const int SIZE = 3;
	int array[SIZE] = { 1, 2, 3};

	int* new_array = extend_array(array, SIZE);

	print_array(array, SIZE);
	print_array(new_array, SIZE * 2);


	delete[] new_array;
	new_array = nullptr;

	return 0;
}

int* extend_array(int arr[], int size)
{
	int* new_array = new int[size * 2];

	for (int i = 0; i < size; i++)
	{
		new_array[i] = arr[i];
	}
	for (int i = size; i < size * 2; i++)
	{
		new_array[i] = 0;
	}
	return new_array;
}

void print_array(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}

