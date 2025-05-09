#include <stdio.h>

#define MAXN 100001

int N, M;
int A[MAXN];          // 원래 수열
long long tree[MAXN]; // 펜윅 트리 (차이 배열 누적합용)

// 펜윅 트리 업데이트
void update(int idx, int val) {
    while (idx <= N) {
        tree[idx] += val;
        idx += (idx & -idx);
    }
}

// 펜윅 트리에서 누적합 계산
long long query(int idx) {
    long long sum = 0;
    while (idx > 0) {
        sum += tree[idx];
        idx -= (idx & -idx);
    }
    return sum;
}

int main() {
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        scanf("%d", &A[i]);
    }

    scanf("%d", &M);

    for (int q = 0; q < M; q++) {
        int type;
        scanf("%d", &type);
        if (type == 1) {
            int i, j, k;
            scanf("%d %d %d", &i, &j, &k);
            update(i, k);       // diff[i] += k
            update(j + 1, -k);  // diff[j+1] -= k
        } else if (type == 2) {
            int x;
            scanf("%d", &x);
            long long added = query(x); // diff[1] + ... + diff[x]
            printf("%lld\n", A[x] + added);
        }
    }

    return 0;
}
