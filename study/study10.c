# include <stdio.h>
# include <string.h>
# include <synchapi.h>

// int main()
// {
//     char arr1[] = "hello world!!!";
//     char arr2[] = "##############";
//     int l = 0;
//     int r = strlen(arr1) - 1;
//     while (l <= r)
//     {
//         printf("\r");
//         printf("%s", arr2);
//         arr2[l] = arr1[l];
//         arr2[r] = arr1[r];
//         l++;
//         r--;
//         Sleep(1000);
//     }
//     return 0;
// }

int main()
{
    char arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int target = 7;
    int length = sizeof(arr) / sizeof(arr[0]);
    int l = 0;
    int r = length - 1;
    int mid = 0;
    while (l <= r)
    {
        mid = (l + r) / 2;  // lr很大时l+r会越界，可以采用 (r - l) / 2 + l 计算
        if (arr[mid] == target) 
        {
            printf("%d\n", mid);
            break;
        }
        else if (arr[mid] > target)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return 0;
}