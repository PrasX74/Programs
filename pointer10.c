#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void looks()
{
    printf("------------------------------\n");
}
int main()
{
    time_t t = time(NULL);
    printf("%s", ctime(&t));
    printf("BT25CSA040\n\n");

    looks();
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    looks();

    int *p = (int *)malloc(n * sizeof(int));

    if (p == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("Enter %d values:\n", n);

    for (int i = 0; i < n; i++)
        scanf("%d", (p + i));

    looks();
    printf("The stored values are:");
    looks();

    for (int i = 0; i < n; i++)
        printf("%d ", *(p + i));

    printf("\n");
    looks();

    free(p);
    return 0;
}
