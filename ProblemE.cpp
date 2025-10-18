
#include <stdio.h>
#include <stdlib.h>

// Function to compare integers for sorting
int compare(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int *balls = (int*)malloc(n * sizeof(int));

        for (int i = 0; i < n; i++) {
            scanf("%d", &balls[i]);
        }

        // Sorting in non-decreasing order
        qsort(balls, n, sizeof(int), compare);

        // The minimum number of boxes is equal to the maximum number of balls of the same color
        int min_boxes = balls[0];

        printf("%d\n", min_boxes);

        free(balls);
    }

    return 0;
}
