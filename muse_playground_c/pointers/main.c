#include <stdio.h>

/*
&x means 'the address of x'. int *p = &x creates a pointer to an int and points it at x.
*p means 'the value at the address p holds', so *p = 99 writes through the pointer and
changes x itself. Pointers are how functions modify a caller's variables, how arrays
really work, and how dynamic memory is managed. Try the step-through visualiser below
the editor, then edit the code.
*/

int main(void) {
    int x = 42;
    int *p = &x;  // pointer p refers to the value stored at the address of x. in this case 42

    printf("x = %d\n", x);
    printf("*p = %d\n", *p);

    // *p dereferences the pointer — it writes to the memory p points at, which is x.
    *p = 99;  // here we change the value stored at the address of x
    printf("Now x = %d\n", x);

    return 0;
}

