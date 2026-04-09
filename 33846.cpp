#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
using namespace std;

// 빠른 입력을 위한 함수.
inline int fastInput() {
    int x = 0, sign = 1;
    int c = getchar_unlocked();

    while (c == ' ' || c == '\n') c = getchar_unlocked();

    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = getchar_unlocked();
    }

    return x * sign;
}

int main() {
    int n = fastInput();
    int t = fastInput();

    vector<int> first(t);

    // 앞 t개만 받기
    for (int i = 0; i < t; i++) {
        first[i] = fastInput();
    }

    // 정렬 (O(t log t)) <- 어차피 앞의 t개끼리만 정렬되면 ok
    sort(first.begin(), first.end());

    // 정렬된 배열 출력
    for (int i = 0; i < t; i++) {
        printf("%d ", first[i]);
    }

    // 뒤는 그대로
    for (int i = t; i < n; i++) {
        printf("%d ", fastInput());
    }
}