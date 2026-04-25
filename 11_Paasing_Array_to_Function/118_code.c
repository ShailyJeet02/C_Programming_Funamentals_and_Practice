#include <stdio.h>
void input(int b[], int N);
void display(int b[], int N);
int main()
{
    int a[5];
    input(a, 5);
    display(a, 5);
    return 0;
}
void input(int b[], int N)
{
    int i;
    printf("Enter 5 numbers : ");
    for (i = 0; i <= N - 1; i++)
        scanf("%d ", &b[i]);
}
void display(int b[], int N)
{
    int i;
    for (i = 0; i <= N - 1; i++)
        printf("%d ", b[i]);
}