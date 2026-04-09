#include<iostream>
#include<cmath>
using namespace std;

int main(){
	int a, b, n;
	cin >> a >> b >> n;

	int r = a % b;

	for(int i = 0; i < n - 1; i++) {
		r = (r * 10) % b;
	}

	cout << (r * 10) / b;
}