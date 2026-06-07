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

    int frame[frames], freq[frames];

    for(int i = 0; i < frames; i++) {
        frame[i] = -1;
        freq[i] = 0;
    }

    int faults = 0;

    for(int i = 0; i < n; i++) {

        int found = 0;

        for(int j = 0; j < frames; j++) {

            if(frame[j] == pages[i]) {
                freq[j]++;
                found = 1;
                break;
            }
        }

        if(!found) {

            int pos = 0;

            for(int j = 1; j < frames; j++) {
                if(freq[j] < freq[pos])
                    pos = j;
            }

            frame[pos] = pages[i];
            freq[pos] = 1;
            faults++;
        }
    }

    printf("Page Faults = %d\n", faults);

    return 0;
}