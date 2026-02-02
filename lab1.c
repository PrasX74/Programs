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

    printf("\nElement | Frequency\n");
    printf("-------------------\n");

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == -1)  
            continue;
        int count = 1;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                arr[j] = -1;  
            }
        }
        printf("%d\t  | %d\n", arr[i], count);
    }
    return 0;
}
