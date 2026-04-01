#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <limits>

using namespace std;

int main() {
    int n;
   
    cin >> n;
    vector<int> arr(n);

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    vector<int> mini = {numeric_limits<int>::max(), numeric_limits<int>::max(), numeric_limits<int>::max()}; //0으로 초기화되어있음.
    for(int i=0;i<(n<4?n:4);i++){

        for(int j=0;j<n;j++){
            if(i==j) continue;
            int mixing;

            mixing = stoi(to_string(arr[i])+to_string(arr[j]));

            //비교 및 교체 시작
            if(mixing<mini[2]){
                if(mixing<=mini[1]){
                    if(mixing<=mini[0]){
                        mini[2] = mini[1];
                        mini[1] = mini[0];
                        mini[0] = mixing;
                    }
                    else{
                        mini[2] = mini[1];
                        mini[1] = mixing;
                    }
                }
                else{
                    mini[2] = mixing;
                }
            }
        }
    }
    cout<<mini[2];
}