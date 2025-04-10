#include <iostream>

#include <vector>

int main() {

    int A, B;

    std::cin >> A >> B;

    std::vector<int> sequence;

    

    // 수열을 1000개 이상 만들기

    for (int i = 1; sequence.size() < B; ++i) {

        for (int j = 0; j < i; ++j) {

            sequence.push_back(i);

        }

    }

    // A번째부터 B번째까지 합 구하기 (1-based index)

    int sum = 0;

    for (int i = A - 1; i < B; ++i) {

        sum += sequence[i];

    }

    std::cout << sum << std::endl;

    return 0;

}

