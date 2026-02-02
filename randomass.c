#include <stdio.h>

void subsets(int a[], int n, int index, int out[], int outSize)
{
    if(index == n) 
    {
        printf("{ ");
        for(int i = 0; i < outSize; i++)
            printf("%d ", out[i]);
        printf("}\n");
        return;
    }

    // EXCLUDE current element
    subsets(a, n, index+1, out, outSize);

    // INCLUDE current element
    out[outSize] = a[index];
    subsets(a, n, index+1, out, outSize+1);
}
int main() 
{
    int a[] = {1, 2, 3};
    int out[10];

    subsets(a, 3, 0, out, 0);
    return 0;
}
