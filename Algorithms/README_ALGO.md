# Algorithm

This repository leverage 3 different algorithm that is written in such a way to experiment with kernel optimization, normally in finding ways to optimize matrix multiplication that runs inside an computer, HPC, or related architectures.

The algorithm are: <br>
1. Naive: Implemented a naive approach to calculate matrix multiplication, using three nested for loops to fetch different data, i to crawl on the row, j to crawl on column, and k to do these multiplication of A and B matrices and stored it inside a temporary variables "sum", where then it get stored inside matrix C according to the i-th and j-th in the loop.

2. IJK Three Loop: This is basically a naive approach architecturally, however the only difference lies in the compiled version of the program, where we used the highest way in compiling the program, which uses (-O3) inside the g++ compiler, paired with -march=native where it lets the compiler uses the exact CPU instruction set you're currently running with along with tunes instruction scheduling in that CPU.

3. IKJ Three Loop: The most efficient of both naive and IJK, where instead of using the naive i, j, k fetch operation, it slightly changes the for loop structure inside the program; where the innermost loop is now j instead of k in IJK three loop algorithm. It also compiles with (-O3) using the g++ compiler that lets optimize the program even more, plus -march=native to let the compiler uses the exact CPU instruction set along with tunes instruction scheduling from the same CPU where the program is compiled on.

### notice:
Each algorithm contain both the code (.cpp) and a log file (.txt) where the log files explain which method is used, with what data and the results using which compilation method of the g++ compiler.