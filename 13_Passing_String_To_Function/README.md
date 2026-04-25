# Passing String to Function


In C language, a string is essentially a character array terminated by a null character ('\0'). 
When passing a string to a function, we typically pass the address of the first character of the array. This allows the function to access and manipulate the original string directly.


Since arrays in C naturally decay into pointers when passed to functions, strings are usually passed using a character pointer (char *) or as an array parameter (char str[]). 
Both approaches refer to the same memory location and allow efficient handling without copying the entire string.


Passing strings to functions is useful for performing various operations such as:
String manipulation (modification, concatenation, etc.)
Searching and comparison
Processing input and output.

This method ensures memory efficiency and enables functions to work on the original data rather than creating duplicates.