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

    int n, head, total = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    int req[n];

    printf("Enter requests:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &req[i]);

    printf("Enter head position: ");
    scanf("%d", &head);

    sort(req, n);

    int pos;

    for(pos = 0; pos < n; pos++)
        if(req[pos] > head)
            break;

    for(int i = pos; i < n; i++) {
        total += abs(req[i] - head);
        head = req[i];
    }

    if(pos > 0) {
        total += abs(head - req[0]);
        head = req[0];
    }

    for(int i = 1; i < pos; i++) {
        total += abs(req[i] - head);
        head = req[i];
    }

    printf("Total Seek Time = %d\n", total);

    return 0;
}