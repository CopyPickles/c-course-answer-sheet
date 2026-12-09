#include <iostream>
using namespace std;
#include <iomanip>
#include <stack>
#include <string>

int q_pow(int a, int b) { // a^b
	int res = 1;
	int tmp = a;
	while (b > 0) {
		if (b % 2 == 1) {
			res *= tmp;
		}
		b /= 2;
		tmp *= tmp;
	}
	return res;
}

int main() {
	string s;
	cin >> s;

	stack<char> ops;
	stack<float> nums;

	bool flag = false;
	int dot = 0;
	bool priority = false;

	for (int i = 0; i < s.length(); i++) {
		if (s[i] >= '0' && s[i] <= '9') {
			if (flag) {
				float tmp = nums.top();
				nums.pop();
				if (dot) {
					nums.push(tmp + (s[i] - '0') / float(q_pow(10, dot)));
					// cout << "pushed" << nums.top() << endl;
					dot++;
				} else {
					nums.push(tmp * 10 + (s[i] - '0'));
					// cout << "pushed" << nums.top() << endl;
				}
			} else {
				flag = true;
				nums.push(s[i] - '0');
				// cout << "pushed" << nums.top() << endl;
			}
		} else if (s[i] == '*' || s[i] == '/') {
			flag = false;
			dot = 0;
			priority = true;
			ops.push(s[i]);
		} else if (s[i] == '.') {
			dot++;
		} else { //  + and -
			flag = false;
			dot = 0;
			if (priority) { // not same priority
				while (ops.top() != '+' &&
				       ops.top() != '-') { // calculate until same priority
					float n1 = nums.top();
					nums.pop();
					float n2 = nums.top();
					nums.pop();
					if (ops.top() == '*')
						nums.push(n1 * n2);
					if (ops.top() == '/') {
						if (n1 == 0) { // f**k
							cout << "error";
							return 0;
						}
						nums.push(n2 / n1);
					}

					ops.pop();
					// cout << "calculated once, res=" << nums.top() << endl;
					if (ops.empty())
						break;
				}
				priority = false;
			}
			ops.push(s[i]);
		}
	}

	while (!ops.empty()) {
		float n1 = nums.top();
		nums.pop();
		float n2 = nums.top();
		nums.pop();
		if (ops.top() == '+')
			nums.push(n1 + n2);
		if (ops.top() == '-')
			nums.push(n2 - n1);
		if (ops.top() == '*')
			nums.push(n1 * n2);
		if (ops.top() == '/') { // f**k
			if (n1 == 0) {
				cout << "error";
				return 0;
			}
			nums.push(n2 / n1);
		}
		ops.pop();
	}

	float result = nums.top();
	cout << fixed << setprecision(2) << result;
}