#include <stdio.h>
#include <limits.h>

int main() {
    int n;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], rt[n];
    int ct[n], tat[n], wt[n];

    for(int i = 0; i < n; i++) {
        printf("\nProcess P%d\n", i + 1);

        printf("AT: ");
        scanf("%d", &at[i]);

        printf("BT: ");
        scanf("%d", &bt[i]);

        rt[i] = bt[i];
    }

    int completed = 0;
    int currentTime = 0;

    while(completed < n) {

        int shortest = -1;
        int minRT = INT_MAX;

        for(int i = 0; i < n; i++) {
            if(at[i] <= currentTime &&
               rt[i] > 0 &&
               rt[i] < minRT) {

                minRT = rt[i];
                shortest = i;
            }
        }

        if(shortest == -1) {
            currentTime++;
            continue;
        }

        rt[shortest]--;
        currentTime++;

        if(rt[shortest] == 0) {
            completed++;
            ct[shortest] = currentTime;
        }
    }

    float avgWT = 0, avgTAT = 0;

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for(int i = 0; i < n; i++) {

        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgWT += wt[i];
        avgTAT += tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1,
               at[i],
               bt[i],
               ct[i],
               tat[i],
               wt[i]);
    }

    printf("\nAverage WT = %.2f", avgWT / n);
    printf("\nAverage TAT = %.2f", avgTAT / n);

    return 0;
}