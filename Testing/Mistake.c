// Find the mistake in the following C code snippet
#include <stdio.h>
int main(){
    unsigned int i;
    for(i=100;i>=0;i--){
        printf("%d\n",i);
    }
    return 0;
}

/*
* The mistake in the code is that the loop variable `i` is declared as `unsigned int`, 
* which means it can only hold non-negative values. When `i` reaches 0 and is decremented, 
* it will wrap around to a very large positive value (due to unsigned integer overflow), causing an infinite loop.
*/