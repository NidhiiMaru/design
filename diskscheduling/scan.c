#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++)
        for(int j = 0; j < n - i - 1; j++)
            if(arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
}

int main() {

    int n, head, size, total = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    int req[n];

    printf("Enter requests:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &req[i]);

    printf("Enter head position: ");
    scanf("%d", &head);

    printf("Enter disk size: ");
    scanf("%d", &size);

    sort(req, n);

    int pos;

    for(pos = 0; pos < n; pos++)
        if(req[pos] > head)
            break;

    for(int i = pos; i < n; i++) {
        total += abs(req[i] - head);
        head = req[i];
    }

    total += abs((size - 1) - head);
    head = size - 1;

    for(int i = pos - 1; i >= 0; i--) {
        total += abs(req[i] - head);
        head = req[i];
    }

    printf("Total Seek Time = %d\n", total);

    return 0;
}