#include <iostream>
#include <string>
using namespace std;

void swap(int *x, int *y) {
	*x ^= *y;
	*y ^= *x;
	*x ^= *y;
}

void select_sort(string *arr, int n)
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
		string tmp = arr[i];
		arr[i] = arr[min_id];
		arr[min_id] = tmp;
		tmp = arr[n - i - 1];
		arr[n - i - 1] = arr[max_id];
		arr[max_id] = tmp;
	}
	return;
}

int main() {
	string a[3];
	getline(cin, a[0]);
	getline(cin, a[1]);
	getline(cin, a[2]);
	select_sort(a, 3);
	cout << a[0] << endl << a[1] << endl << a[2];
}