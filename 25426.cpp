#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
	// 백준 문제 풀이 시 시간 단축을 위해 추가하면 좋습니다.
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int n;
	cin>>n;
	long long total = 0;

	vector<long long> func_a(n);
	long long b;
	for(int i =0;i<n;i++){
		cin>>func_a[i] >> b;
		total += b;
	}
	sort(func_a.begin(), func_a.end());

	for(int i =0; i<n; i++){ total+= (func_a[i]*(i+1));}

	cout<<total;
	return 0;
	
}