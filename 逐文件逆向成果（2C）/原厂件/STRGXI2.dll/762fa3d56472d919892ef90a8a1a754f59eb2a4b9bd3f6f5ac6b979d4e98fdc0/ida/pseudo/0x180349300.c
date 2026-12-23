_QWORD *__fastcall sub_180349300(_QWORD *Src, int a2, char *a3)
{
  __int64 v4; // rdi
  __int16 v6; // ax
  char *v7; // rbp
  int v8; // esi

  v4 = a2;
  if ( a2 != 0 )
  {
    v6 = j_unknown_libname_853(Src);
    if ( v6 < 0 )
    {
      v7 = &a3[8 * v4];
      memmove(v7, Src, 8 * v4);
      sub_1803494E0(v7, (unsigned int)v4);
      v8 = 1;
      sub_1803497EC(Src, (unsigned int)v4);
      if ( (int)v4 > 1 )
      {
        do
        {
          memmove(a3, Src, 8 * v4);
          sub_1803496C8(a3, &v7[8 * v4]);
          sub_180348E48((__int64)a3, v4, 1.0);
          sub_1803496C8(a3, &v7[8 * v4]);
          sub_1803491C4((__int64)Src, v4, (double *)a3, v4);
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
      *Src = qword_1804D6820;
    }
  }
  return Src;
}
