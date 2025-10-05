#include <stdio.h>

int findFirstOne(int row[], int cols) {
    int left = 0, right = cols - 1;
    int result = cols;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (row[mid] == 1) {
            result = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return result;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int arr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int countOne = 0;
    int maxRow = 0;
    
    for (int i = 0; i < n; i++) {
        int first_one = findFirstOne(arr[i], m);
        int ones = m - first_one;
        if (ones > countOne) {
            countOne = ones;
            maxRow = i;
        } else if (ones == countOne && i < maxRow) {
            maxRow = i;
        }
    }

    printf("%d\n", maxRow);
    return 0;
}