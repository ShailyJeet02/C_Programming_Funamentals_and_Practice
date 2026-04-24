// #include <stdio.h>
// int main()
// {
//     printf("1");
//     if ()
//         goto line 1;
//     printf("2");
//     printf("3");
//     line 1 : printf("4");
//     line 2 : printf("5");
//     if ()
//         goto line 2 : printf("6");
//     getch();
// }



#include <stdio.h>

int main() {
    int num ;
   // printf("Enter a number : ");
    scanf("%d",num);

    if (num % 2 == 0) {
        goto even_label; // Jump to 'even_label' if num is even
    } else {
        goto odd_label;  // Jump to 'odd_label' if num is odd
    }

even_label:
    printf("%d is an even number.\n", num);
    return 0; // Exit the program after printing

odd_label:
    printf("%d is an odd number.\n", num);
    return 0; // Exit the program after printing
}