#include <stdio.h>

struct vector {
    int x[10];
    int n;
};

struct vector s={{5, 8, 10, 1, 9}, 5};

void insert_at (int p,int e) {
    if (s.n<10 && (p>=0 && p<=s.n)) {
    for (int i = s.n; i > p; i--)
        s.x[i] = s.x[i - 1];
    s.x[p] = e;
    s.n = s.n + 1;
    }
}

void delete_at (int p) {
    if (s.n!=0 && (p>=0 && p<=s.n)) {
    for (int i = p; i < s.n - 1; i++)
        s.x[i] = s.x[i + 1];
s.n = s.n - 1;
}
}

void search (int p) {
    for (int i = 0; i < p; i++)
        printf ("%d ",s.x[i]);
}

int main()
{
   /* Insert tests: beginning (0), middle (2), end (s.n), and refused (-1) */
    insert_at(0, 100);
    insert_at(2, 7);
    insert_at(s.n, 50);
    insert_at(-1, 999);   /* refused: invalid index */
    search(s.n);

    /* Delete tests: beginning (0), middle (2), end (s.n - 1), and refused (s.n) */
    delete_at(0);
    delete_at(2);
    delete_at(s.n - 1);
    delete_at(s.n);       /* refused: out of bounds */
    search(s.n);

    /* Search checks */
    search(10);
    search(42);
}