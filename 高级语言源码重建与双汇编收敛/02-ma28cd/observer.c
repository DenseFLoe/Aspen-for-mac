/* Only used to observe our Fortran callers. Does not solve equations. */
typedef unsigned long long word;
extern word MA30HD[4];
word observed[13], calls, payload;
void MA30CD(void *a, void *b, void *c, void *d, void *e, void *f, void *g,
            void *h, void *i, void *j, void *k, void *l, void *m) {
    ++calls;
    observed[0]=(word)a; observed[1]=(word)b; observed[2]=(word)c;
    observed[3]=(word)d; observed[4]=(word)e; observed[5]=(word)f;
    observed[6]=(word)g; observed[7]=(word)h; observed[8]=(word)i;
    observed[9]=(word)j; observed[10]=(word)k; observed[11]=(word)l;
    observed[12]=(word)m;
    MA30HD[0]=payload;
}
