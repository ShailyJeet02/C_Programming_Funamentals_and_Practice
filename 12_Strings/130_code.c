#include <stdio.h>
int main()
{
// 'B' this is called character constants
    // char str[10]={'B','H','O','P','A','L'};
    // int i;
    // for(i=0;i<=9;i++)
    //    printf("%c",str[i]);
    //    printf("\n");

//character BHOPAL 6 me print hoga or 1 index of null charater '\0'
    // for (i = 0; i <= 7; i++)
    //     printf("%c", str[i]);

   
//jb tk Null character na aa jaye tb tk string character print karo
    // for (i = 0; str[i]!='\0'; i++)
    //     printf("%c", str[i]);

// str[i] ka direct meaning ye hai ki jab i null character ho jayega to program stop ho jayega
    //  for (i = 0; str[i]; i++)
    //     printf("%c", str[i]);

// "bhopal " This  is called  string literal
    // char str[10] = {"BHOPAL"};
    // for(int i=0;i<=10;i++)
    //     printf("%c", str[i]);

    // char str[10] = {"BHOPAL"};
    // printf("%s", str);


// Puts is used in stings only for print the string to the standard output and it automatically appends a new line character \n
    // char str[10] = {"BHOPAL"};
    // puts(str);

    
    
// CALCULATING LENGTH OF STRING
//And Size of string 

//    char str[]={"Hello"};
//    int i;
//    for (i = 0; str[i]; i++);
//    puts("Length is %d", i);
//    int size;
//    size = sizeof(str);
//    printf("\nSize of string is %d",size);

// SCANF()
// TAB, Enter and Space are delimeter for scanf()

//    char str[30];
//     puts("Enter Your Name : ");
//     scanf("%s",str);
//     puts(str);


//gets() 
//it's remove from c11 and unsafe for string input because ye input ki length pr koi limit check nhi karta hai
//Mean reason is buffer overflow

//    char str[10];
//     puts("Enter Your Name : ");
//     gets(str);
//     puts(str);



//fgets()
//qki ye poori lines safe tarike se read karta hai aur buffer overflow se bachha hai

    char str[0];
    puts("Enter Your Name : ");
    fgets(str,10,stdin);
    puts(str);



    return 0;
}