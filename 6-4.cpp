#include <iostream>
using namespace std;

bool prime(int n,bool* visb) {
	return !visb[n];
}

int main()
{
	int N = 100;
	bool vis[10086] = {0};
	int p[10086];
	int cnt = 0;
	cin >> N;
	if((N&1) || N < 6) {
		cout << "Input an even num (>=6)";
		return 0;
	}
	/*
	n=pi
	p must be the smallest prime factor of n

	for i
		for p
			visit i*p

	*/
	for (int i = 2; i <= N; i++)
	{
		if (!vis[i])
		{
			p[cnt++] = i;
		}
		for (int j = 0; j < cnt; j++)
		{
			vis[p[j] * i] = 1;
			if (i % p[j] == 0)
				break;
		}
	}

	int tmp = 0;
	while(p[tmp] < N/2) {
		if(prime(N-p[tmp], vis)) {
			cout << p[tmp] << "+" << (N-p[tmp]);
			break;
		}
		tmp++;
	}
}