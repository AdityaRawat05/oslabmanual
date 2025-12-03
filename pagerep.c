#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter number n: ");
    scanf("%d", &n);
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter page %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int frames;
    printf("Enter number of frames: ");
    scanf("%d", &frames);

    int temp[frames];
    for (int i = 0; i < frames; i++)
        temp[i] = -1;

    int hit = 0, miss = 0;
    int index = 0;

    for (int i = 0; i < n; i++)
    {
        int page = arr[i];
        int found = 0;

        for (int j = 0; j < frames; j++)
        {
            if (temp[j] == page)
            {
                found = 1;
                hit++;
                break;
            }
        }

        if (found == 0)
        {
            temp[index] = page;
            index = (index + 1) % frames;
            miss++;
        }
        for (int k = 0; k < frames; k++)
        {
            if (temp[k] != -1)
                printf("%d ", temp[k]);
            printf("\t");
        }
        printf("\n");
    }
    printf("Total Page Hits: %d", hit);
    printf("/n");
    printf("Total Page Misses: %d", miss);
    printf("\n");
    return 0;
}
