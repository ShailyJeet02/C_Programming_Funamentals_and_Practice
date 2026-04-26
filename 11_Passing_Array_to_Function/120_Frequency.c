#include <stdio.h>


// void printFrequency(int arr[], int size)
// {
//     int freq[size];
//     for (int i = 0; i < size; i++)
//         freq[i] = -1;
//     printf("Frequency of each Element :\n");
//     for (int i = 0; i < size; i++)
       
//     {
//         if (freq[i] == -1)
//         {
//              int count = 1;
//             for (int j = i + 1; j < size; j++)
//            { 
//                 if(arr[i]==arr[j])
//               {
//                   count++;
//                   freq[j] = 0;
//               }
//            }
//            freq[i]=count;
//             printf("%d Occurs of %d times \n", arr[i], count);
//         }
//     }
// }



void printFrequency(int arr[], int size)
{
    int visited[size];

    for (int i = 0; i < size; i++)
        visited[i] = 0;

    printf("Frequency of each element:\n");

    for (int i = 0; i < size; i++)
    {
        if (visited[i] == 0)
        {
            int count = 1;

            for (int j = i + 1; j < size; j++)
            {
                if (arr[i] == arr[j])
                {
                    count++;
                    visited[j] = 1;   // mark duplicate
                }
            }

            printf("%d occurs %d times\n", arr[i], count);
        }
    }
}
int main()
{
    //Bydefault input


    int arr[] = {1, 2, 2, 3, 1, 4, 2, 5, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    printFrequency(arr, size);
    return 0;


    //Input by user

    // int n;
    // printf("Enter the size of array : ");
    // scanf("%d",&n);
 
    // int arr[n];
    // printf("Enter %d Elements : \n",n);
    // for(int i=0;i<n;i++)
    // {
    //     scanf("%d",&arr[i]);
    // }
    // printFrequency(arr,n);
}