1. Debugging Nested Loops
Objective Trace nested loops and identify unintended changes to loop variables.

Provided file: multiplication_table.c

#include <stdio.h>

void print_table(int size)
{
    int row, col;

    for (row = 1; row <= size; row++)
    {
        for (col = 1; col <= size; col++)
        {
            printf("%d ", row * col);
            col++;
        }
        printf("\n");
    }
}

/* -- DO NOT Modify the code below this line -- */

int main(void)
{
    print_table(4);
    return 0;
}
Instructions

Use Python Tutor to trace execution.
Watch how row and col change inside the nested loops.
Identify why some values are skipped.
Correct the logic so all products are printed.
DO NOT CHANGE the main function.

Expected Outcome

1 2 3 4 
2 4 6 8 
3 6 9 12 
4 8 12 16 
Repo:

GitHub repository: holbertonschool-low_level_programming
Directory: intro_debugging
File: multiplication_table.c
Score of the task
0 /5 pts
0.0%
My GitHub
