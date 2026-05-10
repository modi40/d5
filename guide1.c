Step 1: Open the file
Clear the existing content in one.c:
nano one.c
(In nano, you can press CTRL+K repeatedly to delete all lines quickly)

Step 2: Paste and Save
Paste the clean code. Press CTRL+O, Enter, and then CTRL+X.

Step 3: Compile the code
cc one.c

Step 4: Run the program
./a.out

Step 5: Demonstration of Input
1. Enter '4' for vertices.
2. For the matrix, if vertex 1 connects to 2 with weight 10, type 10. If not connected, type 999.
Example input for a simple graph:
0 10 20 999
10 0 999 30
20 999 0 40
999 30 40 0

Step 6: View Results
The terminal will list the edges forming the Minimum Spanning Tree and show the total cost.
