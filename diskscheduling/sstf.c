#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, head, total = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    int req[n], visited[n];

    printf("Enter requests:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &req[i]);
        visited[i] = 0;
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    for(int i = 0; i < n; i++) {

        int min = 9999;
        int index = -1;

        for(int j = 0; j < n; j++) {

            if(!visited[j] &&
               abs(req[j] - head) < min) {

                min = abs(req[j] - head);
                index = j;
            }
        }

        total += min;
        head = req[index];
        visited[index] = 1;
    }

    printf("Total Seek Time = %d\n", total);

    return 0;
}