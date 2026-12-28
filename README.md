# Vector-operations

##Problem
I needed to implement a fixed-capacity vector in C with insert, delete, and search operations, validate bounds including refused cases, test beginning, middle, and end positions, document time complexities, and record the output.

##What I built
A C program (vector_ops.c) using a struct vector with insert_at, delete_at, and search functions, bounds checks, complexity comments, and a main function that runs the required test cases.

##How it works
Store elements in s.x (capacity 10) with current length s.n.insert_at(p, e) checks capacity and bounds (s.n < 10 && p >= 0 && p <= s.n), shifts elements right from s.n down to p, inserts e, and increments s.n.delete_at(p) checks non-empty and bounds (s.n > 0 && p >= 0 && p < s.n), shifts elements left from p to s.n - 2, and decrements s.n.search(val) scans s.x for val and returns its index (or -1 if not found).

##How I tested it
I tested insert_at and delete_at at the beginning (0), middle, and end (s.n / s.n - 1), verified refused cases (invalid index or full/empty array), checked search for present and missing values, and pasted the program output as a comment at the end of the file.

##What I learned
Shifting right from the end on insert avoids overwriting elements, strict bounds checks prevent out-of-bounds reads and writes.

##Limitations
The vector has a fixed capacity of 10 and uses global state s instead of passing a struct vector * pointer.
