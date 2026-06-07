#include <stdio.h>

int main() {

    int n, frames;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    int pages[n];

    printf("Enter page reference string: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &frames);

    int frame[frames];

    for(int i = 0; i < frames; i++)
        frame[i] = -1;

    int faults = 0;

    for(int i = 0; i < n; i++) {

        int found = 0;

        for(int j = 0; j < frames; j++) {
            if(frame[j] == pages[i]) {
                found = 1;
                break;
            }
        }

        if(found)
            continue;

        int pos = -1;

        for(int j = 0; j < frames; j++) {
            if(frame[j] == -1) {
                pos = j;
                break;
            }
        }

        if(pos == -1) {

            int farthest = i + 1;
            pos = 0;

            for(int j = 0; j < frames; j++) {

                int k;

                for(k = i + 1; k < n; k++) {
                    if(frame[j] == pages[k])
                        break;
                }

                if(k == n) {
                    pos = j;
                    break;
                }

                if(k > farthest) {
                    farthest = k;
                    pos = j;
                }
            }
        }

        frame[pos] = pages[i];
        faults++;
    }

    printf("Page Faults = %d\n", faults);

    return 0;
}