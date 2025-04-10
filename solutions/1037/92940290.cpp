#include <iostream>

#include <vector>

#include <algorithm>

int main() {

    int count;

    std::cin >> count;

    std::vector<int> divisors(count);

    for (int i = 0; i < count; ++i) {

        std::cin >> divisors[i];

    }

    // 진짜 약수 중 최소와 최대를 찾는다

    int minDivisor = *std::min_element(divisors.begin(), divisors.end());

    int maxDivisor = *std::max_element(divisors.begin(), divisors.end());

    // N은 최소 진짜 약수 × 최대 진짜 약수

    std::cout << minDivisor * maxDivisor << std::endl;

    return 0;

}

