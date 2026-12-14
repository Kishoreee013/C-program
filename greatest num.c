
#include <stdio.h>

void main()
{
    int arr[] = {10, 50, 30, 90, 20};

    int size = sizeof(arr) / sizeof(arr[0]);

    int max = arr[0];

    for(int i = 1; i < size; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Greatest number = %d\n", max);

}
