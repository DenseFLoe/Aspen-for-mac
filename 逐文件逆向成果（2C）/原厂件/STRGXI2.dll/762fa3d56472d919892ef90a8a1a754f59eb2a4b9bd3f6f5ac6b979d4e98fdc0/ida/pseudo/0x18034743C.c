_DWORD *__fastcall sub_18034743C(_DWORD *Src, int a2, char *a3)
{
  __int64 v4; // rdi
  __int16 v6; // ax
  char *v7; // rbp
  int v8; // esi

  v4 = a2;
  if ( a2 != 0 )
  {
    v6 = unknown_libname_850(Src);
    if ( v6 < 0 )
    {
      v7 = &a3[4 * v4];
      memmove(v7, Src, 4 * v4);
      sub_180347624(v7, (unsigned int)v4);
      v8 = 1;
      sub_18034798C(Src, (unsigned int)v4);
      if ( (int)v4 > 1 )
      {
        do
        {
          memmove(a3, Src, 4 * v4);
          sub_180347808(a3, &v7[4 * v4]);
          FXp_addh((__int64)a3, v4, 1.0);
          sub_180347808(a3, &v7[4 * v4]);
          FXp_addx((__int64)Src, v4, (float *)a3, v4);
          v8 *= 2;
        }
        while ( v8 < (int)v4 );
      }
    }
    else if ( v6 == 1 )
    {
      *Src = 0;
    }
    else if ( v6 == 0 )
    {
      *Src = dword_1804D6740;
    }
  }
  return Src;
}
