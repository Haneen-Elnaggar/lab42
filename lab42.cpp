

#include <iostream>
using namespace std;

int main()
{

	int sum = 0;
	int arr[3];

	for (int i = 0;i < 3;++i) {
		cout << "enter number" << i + 1 << " = ";
		cin >> arr[i];

		sum += arr[i];
	}

	for (int i = 0;i < 3;++i) {
		cout << "number" << i + 1 << " is " << arr[i] << endl;
	}

	cout << "sum= " << sum;

	return 0;
}

