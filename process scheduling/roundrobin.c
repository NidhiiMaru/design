#include <stdio.h>

int main() {
    int n, tq;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], rem[n];
    int ct[n], tat[n], wt[n];

    for(int i = 0; i < n; i++) {
        printf("\nProcess P%d\n", i + 1);

        printf("AT: ");
        scanf("%d", &at[i]);

        printf("BT: ");
        scanf("%d", &bt[i]);

        rem[i] = bt[i];
    }

    printf("\nEnter Time Quantum: ");
    scanf("%d", &tq);

    int completed = 0;
    int time = 0;

    while(completed < n) {

        int found = 0;

        for(int i = 0; i < n; i++) {

            if(at[i] <= time && rem[i] > 0) {

                found = 1;

                if(rem[i] > tq) {
                    time += tq;
                    rem[i] -= tq;
                }
                else {
                    time += rem[i];
                    rem[i] = 0;
                    ct[i] = time;
                    completed++;
                }
            }
        }

        if(!found)
            time++;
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