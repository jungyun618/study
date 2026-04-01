#include<iostream>
#include<vector>
using namespace std;

int main(){
    int N, M;
    char input_c;
    cin >> N >> M;
    vector<vector<int>> cost(N, vector<int>(3));
    for(int i =0;i<N;i++){
	    for(int j=0;j<M;j++){
		    cin >>input_c;
		    if(input_c =="W"){cost[i][1]++; cost[i][2]++;}
	    	if(input_c =="B"){cost[i][0]++; cost[i][2]++;}
		    if(input_c =="R"){cost[i][0]++; cost[i][1]++;}
	    }
    }

    int minor = N*M;
    for(int i=1;i<N-1;i++){
	    int sum_cost=cost[N-1][2]; //마지막줄 반복 안하는 대신, 어차피 막줄은 R.

    	// 위의 흰줄 계산. i가 1부터 시작해서 첫줄을 무조건 넣음.
	    for(int k=0;k<i;k++){
    		sum_cost+=cost[k][0];
	    }
	
	    // 모든걸 R로만 교체하고
	    int sum_tmp = 0;
	    for(int j=i;j<N-1;j++){
		    sum_tmp+=cost[j][2];
	    }

	    //하나씩 B로 바꿀때로 변경하며 최소 비용 탐색.
	    int minor_inner = N*M;
	    for(int j=i;j<N-1;j++){
		    sum_tmp -= cost[j][2]-cost[j][1];
		    minor_inner = (sum_tmp<minor_inner) ? sum_tmp:minor_inner; // 얘가 뒤로가서 all R인 경우는 자동 스킵.
	    }
	    sum_cost +=minor_inner;
	    minor  = (sum_cost<minor) ? sum_cost:minor;
    }
    cout << minor;
}