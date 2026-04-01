#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    cin >> n;

    // 입력
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int a_idx = 0;
    int b_idx = n - 1;

    int sum = arr[a_idx] + arr[b_idx];
    int minor = abs(sum);

    int min_arr[2] = {arr[a_idx], arr[b_idx]};

    while(a_idx < b_idx){
        sum = arr[a_idx] + arr[b_idx];

        if(abs(sum) < minor){
            minor = abs(sum);
            min_arr[0] = arr[a_idx];
            min_arr[1] = arr[b_idx];
        }

        if(sum < 0) a_idx++;
        else b_idx--;
    }

    cout << min_arr[0] << " " << min_arr[1] << endl;
}