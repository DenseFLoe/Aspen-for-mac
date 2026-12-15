/* Unit-cost Levenshtein. Caller provides a row of m+1 integers. */
__declspec(dllexport) int distance(const int *x, int n, const int *y, int m, int *row) {
    int i,j;
    for (j=0;j<=m;j++) row[j]=j;
    for (i=1;i<=n;i++) {
        int diagonal=row[0];
        row[0]=i;
        for (j=1;j<=m;j++) {
            int old=row[j];
            int replace=diagonal+(x[i-1]!=y[j-1]);
            int gap=1+(row[j-1]<old?row[j-1]:old);
            row[j]=replace<gap?replace:gap;
            diagonal=old;
        }
    }
    return row[m];
}
