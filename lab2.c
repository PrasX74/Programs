#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int peaks = 0, valleys = 0;
    for (int i = 1; i < n - 1; i++)
    {
        if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1])
            peaks++;
        else if (arr[i] < arr[i - 1] && arr[i] < arr[i + 1])
            valleys++;
    }
    printf("\nNumber of peaks: %d\n", peaks);
    printf("Number of valleys: %d\n", valleys);

    return 0;
}
