/*
* You are given the source to an application which crashes when it is run. 
* After running it ten times in a debugger, you find it never crashes in the same place.
* The application is single threaded, and use only the C standard library. 
* What programming error is most likely causing the crashes? How would you test each one?
*/

/*
* Ans of First Question:
 * The most likely programming error causing the crashes is undefined behavior due to memory corruption, 
 * such as buffer overflows, use-after-free, or accessing uninitialized memory. 
 * Since the crashes occur at different locations each time, 
 * it suggests that the program is corrupting memory in a way that leads to unpredictable behavior.
 * Ans of Second Question:
 * To test for these issues, you can use the following approaches:
 * 1. Use a memory analysis tool like Valgrind or AddressSanitizer to detect memory leaks, buffer overflows, and use-after-free errors. These tools can help identify the exact location of memory corruption.
 * 2. Review the code for any instances of unsafe memory operations, such as using `strcpy`, `sprintf`, or manual memory management with `malloc` and `free`. Replace them with safer alternatives like `strncpy`, `snprintf`, or smart pointers in C++.
 * 3. Add assertions and checks to validate input sizes and buffer boundaries before performing operations that could lead to memory corruption.
 * 4. Conduct thorough code reviews and static analysis to identify potential issues in the codebase. 
 */

 #include <stdio.h>
 int main(){
    printf("Hello World\n");
    return 0;
 }