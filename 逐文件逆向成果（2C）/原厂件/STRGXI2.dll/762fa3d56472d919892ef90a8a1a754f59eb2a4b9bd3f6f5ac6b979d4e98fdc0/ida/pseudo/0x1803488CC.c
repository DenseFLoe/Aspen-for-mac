void *__fastcall sub_1803488CC(void *Src, int a2, double *a3, int a4, char *Srca)
{
  __int64 v5; // rbp
  __int64 v7; // rdi
  char *v9; // r13
  __int64 i; // r14

  v5 = a4;
  v7 = a2;
  if ( a2 != 0 && a4 != 0 )
  {
    if ( *a3 == 0.0 || a3[1] == 0.0 )
    {
      sub_1803486E4((__int64)Src, a2, *a3);
    }
    else
    {
      v9 = &Srca[8 * a2];
      memmove(Srca, Src, 8LL * a2);
      sub_1803486E4((__int64)Src, v7, *a3);
      for ( i = 1; i < v5 && a3[i] != 0.0; ++i )
      {
        memmove(v9, Srca, 8 * v7);
        sub_1803486E4((__int64)v9, v7, a3[i]);
        sub_1803483C8((__int64)Src, v7, (double *)v9, v7);
      }
    }
  }
  return Src;
}
