#include <stdio.h>
#include <time.h>

int main() {
    time_t t = time(NULL);
    printf("%s \n", ctime(&t));
    printf("BT25CSA040 \n");

    int n;
    printf("Enter the number of rows you want of Pascal's triangle: ");
    scanf("%d", &n);

    printf("\n");

    for (int i = 0; i < n; i++) {
        
        for (int space = 0; space < n - i - 1; space++) {
            printf("  ");
        }

        for (int j = 0; j <= i; j++) {
            
            int a = 1, b = 1, c = 1;

            
            for (int x = 1; x <= i; x++)
                a *= x;

            
            for (int x = 1; x <= j; x++)
                b *= x;

            
            for (int x = 1; x <= i - j; x++)
                c *= x;

            int value = a / (b * c);
            printf("%4d", value);
        }
        printf("\n");
    }

    return 0;
}
