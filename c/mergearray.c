//merge 2 sorted array to another array
#include <stdio.h>

void mergeSortedArrays(int a[], int n, int b[], int m, int c[]) {
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (a[i] < b[j]) {
            c[k] = a[i];
            k = k + 1;
            i = i + 1;
        } else {
            c[k] = b[j];
            k++;;
            j++;
        }
    }
    while (i < n) {
        c[k] = a[i];
        k++;
        i++;
    }
    while (j < m) {
        c[k] = b[j];
        k++;
        j++;
    }
}

int main() {
    int a[100], b[100], c[200];
    int n, m, i;

    printf("Enter size of first sorted array: ");
    scanf("%d", &n);
    printf("Enter elements of first sorted array:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second sorted array: ");
    scanf("%d", &m);
    printf("Enter elements of second sorted array:\n");
    for (i = 0; i < m; i++)
        scanf("%d", &b[i]);

    mergeSortedArrays(a, n, b, m, c);

    printf("Merged sorted array:\n");
    for (i = 0; i < n + m; i++)
        printf("%d ", c[i]);
    printf("\n");

    return 0;
}