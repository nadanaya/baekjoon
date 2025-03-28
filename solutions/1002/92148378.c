#include <stdio.h>
#include <math.h>

void find_positions(int x1, int y1, int r1, int x2, int y2, int r2) {
    int d_sq = (x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1);
    int r_sum_sq = (r1 + r2) * (r1 + r2);
    int r_diff_sq = (r1 - r2) * (r1 - r2);

    if (d_sq == 0) {
        if (r1 == r2) printf("-1\n"); // 동일한 원 (무한대)
        else printf("0\n"); // 한 원이 다른 원 내부에 있음 (접점 없음)
    } else if (d_sq == r_sum_sq || d_sq == r_diff_sq) {
        printf("1\n"); // 외접 또는 내접 (1개)
    } else if (r_diff_sq < d_sq && d_sq < r_sum_sq) {
        printf("2\n"); // 두 점에서 만남 (2개)
    } else {
        printf("0\n"); // 만나지 않음 (0개)
    }
}

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int x1, y1, r1, x2, y2, r2;
        scanf("%d %d %d %d %d %d", &x1, &y1, &r1, &x2, &y2, &r2);
        find_positions(x1, y1, r1, x2, y2, r2);
    }
    return 0;
}
