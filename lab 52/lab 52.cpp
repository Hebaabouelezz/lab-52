#include<iostream>
using namespace std;
int main() {
	int num1, num2, *ptr1,*ptr2,sum;
	cout << "input the first number:";
	cin >> num1;
	cout << "input the secend number:";
	cin >> num2;
	ptr1 = &num1;
	ptr2 = &num2;
	sum = *ptr1 + *ptr2;
	cout << "the sum is:" << sum << endl;

}
