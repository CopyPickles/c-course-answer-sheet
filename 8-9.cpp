#include <algorithm>
#include <iostream>
using namespace std;

int N = 300;
bool vis[10086] = {0};
int p[10086];
int cnt = 0;

void make_eura() {
	for (int i = 2; i <= N; i++) {
		if (!vis[i]) {
			p[cnt++] = i;
		}
		for (int j = 0; j < cnt; j++) {
			if (p[j] * i <= N)
				vis[p[j] * i] = 1;
			if (i % p[j] == 0)
				break;
		}
	}
}

int main() {
	int a[10];
	make_eura();
	for (int i = 0; i < 10; i++) {
		cin >> a[i];
	}
	sort(a, a + 10);
	bool flag = false;
	for (int j = 0; j < 10; j++)
		if (!vis[a[j]]) {
			cout << a[j] << " ";
			flag = 1;
		}
	if(!flag) cout << "No prime";
}