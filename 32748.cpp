#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    // 1. 변환 규칙 입력
    vector<int> f(10);
    vector<int> inv_f(10);
    for (int i = 0; i < 10; i++) {
        cin >> f[i];
        inv_f[f[i]] = i; // 암호화된 숫자 -> 실제 숫자
    }

    // 2. 두 수를 문자열로 입력 받음 (7자리 대응)
    string sa, sb;
    cin >> sa >> sb;

    // 3. 역인덱싱(inv_f)을 거쳐 실제 숫자로 변환
    auto get_real_value = [&](string s) {
        long long val = 0;
        for (char c : s) {
            int digit = c - '0';      // 문자를 숫자로
            val = val * 10 + inv_f[digit]; // 역인덱싱 적용 후 자릿수 밀기
        }
        return val;
    };

    long long real_a = get_real_value(sa);
    long long real_b = get_real_value(sb);

    // 4. 두 값의 합 계산
    long long real_sum = real_a + real_b;

    // 5. 다시 문자열로 바꾸어 각 자릿수에 함수(f) 적용 후 출력
    string s_sum = to_string(real_sum);
    for (char c : s_sum) {
        int digit = c - '0';
        cout << f[digit]; // 실제 숫자 -> 변환 규칙 적용
    }

    return 0;
}