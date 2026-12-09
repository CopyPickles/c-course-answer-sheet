#include <iostream>
#include <math.h>
using namespace std;

bool prime(int n) {
	for (int i = 2; i <= sqrt(n); i++) {
		if (n % i == 0)
			return false;
	}
	return true;
}

// StudybarCommentBegin
int main() {
	int i, num, b;
	scanf("%d", &num);
	b = prime(num);
	if (b == 1)
		printf("%s", "yes");
	else
		printf("%s", "no");
	return 0;
}
// StudybarCommentEnd