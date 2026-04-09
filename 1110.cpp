#include<iostream>

using namespace std;

int main(){
	int n_origin;
	cin >> n_origin;
	

	int i = 0;
    int n_tmp;
    int n_cy = n_origin;
	do{

		n_tmp = (n_cy%10);
		n_cy = n_tmp*10+((n_cy /10) + n_tmp)%10;
        i++;
	}while(n_cy != n_origin);
    cout<<i;
}