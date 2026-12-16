/* Square sparse pattern, Fortran ABI, signed 64-bit indices and counts.
   col[first[r] ... first[r]+degree[r]-1] lists a row (one-based).
   mate[c] is the row for column c. rank excludes the artificial pairs.
   Arrays are disjoint. Sums and offsets must fit. Serialize both entries. */
typedef long long I;
static I in2, ii;

void MC21BD(const I *order, const I *col, const I *nz, const I *first,
            const I *degree, I *mate, I *rank, I *parent, I *cheap, I *seen, I *left);

void MC21AD(const I *order, const I *col, const I *nz, const I *first,
            const I *degree, I *mate, I *rank, I *work)
{
    I n = *order;
    if (n <= 0) { *rank = 0; return; }
    MC21BD(order, col, nz, first, degree, mate, rank, work, work+n, work+2*n, work+3*n);
}

void MC21BD(const I *order, const I *col, const I *nz, const I *first,
            const I *degree, I *mate, I *rank, I *parent, I *cheap, I *seen, I *left)
{
    const I n = *order;
    I c, r, holes;
    (void)nz;
    *rank = 0;
    for (I i = 0; i < n; ++i) {
        cheap[i] = degree[i] - 1;
        seen[i] = 0;
        mate[i] = 0;
    }
    for (I root = 1; root <= n; ++root) {
        parent[root-1] = -1;
        r = root;
        for (;;) {
            /* Look for a free column, resuming after the last successful edge. */
            if (cheap[r-1] >= 0) {
                in2 = first[r-1] + degree[r-1] - 1;
                for (ii = in2 - cheap[r-1]; ii <= in2; ++ii) {
                    c = col[ii-1];
                    if (!mate[c-1]) goto augment;
                }
                cheap[r-1] = -1;
            }
            left[r-1] = degree[r-1] - 1;
            /* Descend via a matched column or return to its parent row. */
            for (;;) {
                if (left[r-1] >= 0) {
                    in2 = first[r-1] + degree[r-1] - 1;
                    for (ii = in2 - left[r-1]; ii <= in2; ++ii) {
                        c = col[ii-1];
                        if (seen[c-1] == root) continue;
                        seen[c-1] = root;
                        left[r-1] = in2 - ii - 1;
                        parent[mate[c-1]-1] = r;
                        r = mate[c-1];
                        goto descend;
                    }
                }
                r = parent[r-1];
                if (r == -1) goto next_root;
            }
        descend: ;
        }
    augment:
        mate[c-1] = r;
        cheap[r-1] = in2 - ii - 1;
        ++*rank;
        while ((r = parent[r-1]) != -1) {
            ii = first[r-1] + degree[r-1] - left[r-1] - 2;
            c = col[ii-1];
            mate[c-1] = r;
        }
    next_root: ;
    }
    if (*rank == n) return;
    /* Fill unmatched columns in order without increasing the matching size. */
    for (I i = 0; i < n; ++i) cheap[i] = 0;
    holes = 0;
    for (I i = 0; i < n; ++i) {
        if (mate[i]) cheap[mate[i]-1] = i+1;
        else left[holes++] = i+1;
    }
    holes = 0;
    for (I i = 0; i < n; ++i) {
        if (!cheap[i]) mate[left[holes++]-1] = i+1;
    }
}
