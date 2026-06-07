#include <stdio.h>

int main() {
    int n;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], ct[n], tat[n], wt[n];
    int completed[n], p[n];

    for(int i = 0; i < n; i++) {
        p[i] = i + 1;
        completed[i] = 0;

        printf("\nProcess P%d\n", i + 1);

        printf("AT: ");
        scanf("%d", &at[i]);

        printf("BT: ");
        scanf("%d", &bt[i]);
    }

    int time = 0, count = 0;

    while(count < n) {
        int shortest = -1;
        int min_bt = 9999;

        for(int i = 0; i < n; i++) {
            if(at[i] <= time && completed[i] == 0) {
                if(bt[i] < min_bt) {
                    min_bt = bt[i];
                    shortest = i;
                }
            }
        }

        if(shortest == -1) {
            time++;
            continue;
        }

        time += bt[shortest];
        ct[shortest] = time;
        completed[shortest] = 1;
        count++;
    }

    float avg_wt = 0, avg_tat = 0;

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for(int i = 0; i < n; i++) {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avg_wt += wt[i];
        avg_tat += tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage WT = %.2f", avg_wt / n);
    printf("\nAverage TAT = %.2f", avg_tat / n);

    return 0;
}