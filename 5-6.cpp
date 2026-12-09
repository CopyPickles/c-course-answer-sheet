#include <iostream>
using namespace std;

int main() {
	int yr, m, d;
	scanf("%d %d %d", &yr, &m, &d);

	int ans = 0;

	int mthd[] = {31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365};

	if (!--m) {
		cout << d;
		return 0;
	}

	if (!--m) {
		cout << d + 31 ;
		return 0;
	}

	ans += mthd[m] + d;

	if (((yr * 1073750999) & 3221352463) <= 126976) {
		ans++;
	}

	cout << ans;
	return 0;
}