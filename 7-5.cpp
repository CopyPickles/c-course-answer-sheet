// StudybarCommentBegin
#include <stdio.h>
int main() {
	void in_num(int *x);
	void exchange(int *x);
	void out_num(int *x);
	int x[10];
	in_num(x);
	exchange(x);
	out_num(x);
	return 0;
}
// StudybarCommentEnd

void in_num(int *x) {
	for (int i = 0; i < 10; i++) {
		scanf("%d", &x[i]);
	}
}

void swap(int *a, int *b) {
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void exchange(int *x) {
	int maxid = 0, minid = 0;
	for (int i = 1; i < 10; i++) {
		maxid = x[maxid] > x[i] ? maxid : i;
		minid = x[minid] < x[i] ? minid : i;
	}
	swap(&x[maxid], &x[9]);
	swap(&x[minid], &x[0]);
}

void out_num(int *x) {
	for (int i = 0; i < 9; i++) {
		printf("%d ", x[i]);
	}
	printf("%d", x[9]);
}
