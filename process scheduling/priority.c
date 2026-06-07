#include <stdio.h>

int main() {
    int n;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], pr[n];
    int ct[n], tat[n], wt[n];
    int completed[n];

    for(int i = 0; i < n; i++) {
        completed[i] = 0;

        printf("\nProcess P%d\n", i + 1);

        printf("AT: ");
        scanf("%d", &at[i]);

        printf("BT: ");
        scanf("%d", &bt[i]);

        printf("Priority: ");
        scanf("%d", &pr[i]);
    }

    int time = 0;
    int count = 0;

    while(count < n) {

        int highest = -1;
        int bestPriority = 9999;

        for(int i = 0; i < n; i++) {

            if(at[i] <= time && completed[i] == 0) {

                if(pr[i] < bestPriority) {
                    bestPriority = pr[i];
                    highest = i;
                }
            }
        }

        if(highest == -1) {
            time++;
            continue;
        }

        time += bt[highest];
        ct[highest] = time;

        completed[highest] = 1;
        count++;
    }

    float avgWT = 0, avgTAT = 0;

    printf("\nProcess\tAT\tBT\tPR\tCT\tTAT\tWT\n");

    for(int i = 0; i < n; i++) {

        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgWT += wt[i];
        avgTAT += tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1,
               at[i],
               bt[i],
               pr[i],
               ct[i],
               tat[i],
               wt[i]);
    }

    printf("\nAverage WT = %.2f", avgWT / n);
    printf("\nAverage TAT = %.2f", avgTAT / n);

    return 0;
}