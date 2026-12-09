#include<iostream>
using namespace std;


void select_sort(int *arr, int n)
{
	for (int i = 0; i < n / 2; i++)
	{
		int min_id = i, max_id = i;
		for (int j = i; j < n - i; j++)
		{
			if (arr[j] > arr[max_id])
				max_id = j;
			if (arr[j] < arr[min_id])
				min_id = j;
		}
		if (max_id == i)
			max_id = min_id;
		int tmp = arr[i];
		arr[i] = arr[min_id];
		arr[min_id] = tmp;
		tmp = arr[n - i - 1];
		arr[n - i - 1] = arr[max_id];
		arr[max_id] = tmp;
	}
	return;
}

int main() {
	int a[15];
	for(int i = 0; i < 10; i++) {
		cin >> a[i];
	}
	select_sort(a, 10);
	for(int j = 0; j < 10; j++) {
		cout << a[j] << " ";
	}
}