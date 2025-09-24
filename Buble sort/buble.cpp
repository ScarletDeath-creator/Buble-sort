#include <iostream>
#include "Point.h"
using namespace std;

void PrintArr(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}


void Bublesort(int arr[], int size)
{
	int temp = 0;
	int arr[5]{ 4,2,5,3,1 };
	for (int i = 0; i <  size; i++)
	{
		for (int j = size - 1; j > i; i--)
		{
			if (arr[j] > arr[j - 1])
			{
				temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
		}
	}
}


int main()
{
	int arr[5]{ 4,2,5,3,1 };

	PrintArr(arr, 5);
	Bublesort(arr, 5);
	PrintArr(arr, 5);
}