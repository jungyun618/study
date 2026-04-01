#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
   
    cin >> n;
    vector<int> arr(n);
    int inc_count = 0;
    int dec_count = 0;
    int large_count = 0;
   
    for(int i=0;i<n;i++){
        cin >> arr[i];
        if(i==0){
            inc_count++;
            dec_count++;

            continue;
        }
        if(arr[i]<arr[i-1]){
            dec_count++;
            if(large_count<inc_count) large_count = inc_count;
            inc_count=1;
        }
        else if(arr[i]>arr[i-1]){
            inc_count++;
            if(large_count<dec_count) large_count = dec_count;
            dec_count=1;
        }
        else { // arr[i] == arr[i-1]
            dec_count++;
            inc_count++;
        }
    }
    if(large_count<dec_count) large_count = dec_count;
    if(large_count<inc_count) large_count = inc_count;
   
    cout << large_count;
}