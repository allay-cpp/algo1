#include <iostream>

using namespace std;

int main()
{
	const int size = 9;
	int arr[size]{ 14, 32, 32, 32, 32, 32, 56, 69, 72 };
	int left = 0;
	int x = 32;
	int middle = -1;
	int right = size - 1;
	while (left < right)
	{
		middle = left + (right - left) / 2;
		if (arr[middle] == x)
		{
			left = middle + 1;
		}
		else if (arr[middle] > x)
		{
			right = middle - 1;
		}
		else if (arr[middle] < x)
		{
			left = middle + 1;
		}
	}
	cout << right << endl;
	return 0;
}