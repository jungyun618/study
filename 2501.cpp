#include<iostream>
#include<vector>

using namespace std;

int main(){
	vector<int> a;
	int p,q;

	cin>>p>>q;

	for(int i=1;i*i<=p;i++){
		if(p%i==0){
			a.push_back(i);
		}
	}
	int total;

    	if(a.back() * a.back() == p)   // 제곱수
        	total = 2 * a.size() - 1;
	else
        	total = 2 * a.size();

    	if(q > total){
        	cout << 0;
	        return 0;
	}

	if(q<=a.size()) cout<<a[q-1];
	else{
		int idx = total-q;
		cout << p/ a[idx];
	}
}