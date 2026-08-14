#include <stdio.h>

int main() {
    int a[100], n, i, j, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &a[i]);
    }
    printf("Enter insert element: ");
    scanf("%d", &key);


    i=n-1;

        while (i>= 0 && a[i] > key)
		 {
            a[i + 1] = a[i];
            i--;
        }

        a[i + 1] = key;
        n++;
    

    printf("Sorted array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;

}