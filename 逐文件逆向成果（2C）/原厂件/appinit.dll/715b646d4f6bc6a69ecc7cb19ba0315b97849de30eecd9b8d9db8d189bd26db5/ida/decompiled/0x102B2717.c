int __cdecl count_newline_bytes(const char *a1, const char *a2, enum __crt_lowio_text_mode a3)
{
  const char *v3; // ecx
  int v4; // esi
  int v5; // ebx
  unsigned int v6; // edi
  const char *v8; // esi
  int v9; // ecx
  int v10; // ebx
  unsigned int v11; // edi

  if ( (_BYTE)a3 == 1 || (_BYTE)a3 == 2 )
  {
    v8 = a1;
    v9 = 0;
    v10 = 0;
    v11 = a2 >= a1 ? (unsigned int)(a2 - a1 + 1) >> 1 : 0;
    if ( v11 != 0 )
    {
      do
      {
        if ( *(_WORD *)v8 == 10 )
          ++v9;
        v8 += 2;
        ++v10;
      }
      while ( v10 != v11 );
    }
    return 2 * v9;
  }
  else
  {
    v3 = a1;
    v4 = 0;
    v5 = 0;
    v6 = (a2 - a1) & ~((unsigned int)&a2[-(unsigned __int64)(unsigned int)a1] >> 32);
    if ( v6 != 0 )
    {
      do
      {
        if ( *v3 == 10 )
          ++v4;
        ++v3;
        ++v5;
      }
      while ( v5 != v6 );
    }
    return v4;
  }
}
