#include <stdio.h>
#include <string.h> // Required for strlen

int main() 
{
    
    //  Difference between strlen and sizeof for strings
    char str[] = "hello";
    
    // strlen: Calculates visible characters, stops at '\0'
    int len = strlen(str); 
    
    // sizeof: Calculates total memory size in bytes
    int size = sizeof(str); 
    
    printf("strlen = %d\n", len);  // Output: 5
    printf("sizeof = %d\n", size);   // Output: 6 (includes '\0')
    
    putchar('\n');
    putchar('\n'); // Print a newline for clarity


    return 0;
}