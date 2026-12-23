_QWORD *__fastcall sub_180348504(_QWORD *Src, int a2, char *a3)
{
  __int64 v4; // rdi
  __int16 v6; // ax
  char *v7; // rbp
  int v8; // esi

  v4 = a2;
  if ( a2 != 0 )
  {
    v6 = unknown_libname_853(Src);
    if ( v6 < 0 )
    {
      v7 = &a3[8 * v4];
      memmove(v7, Src, 8 * v4);
      sub_1803486E4(v7, (unsigned int)v4);
      v8 = 1;
      sub_1803489F0(Src, (unsigned int)v4);
      if ( (int)v4 > 1 )
      {
        do
        {
          memmove(a3, Src, 8 * v4);
          sub_1803488CC(a3, &v7[8 * v4]);
          sub_18034804C((__int64)a3, v4, 1.0);
          sub_1803488CC(a3, &v7[8 * v4]);
          sub_1803483C8((__int64)Src, v4, (double *)a3, v4);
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
      *Src = qword_1804D67B8;
    }
  }
  return Src;
}
