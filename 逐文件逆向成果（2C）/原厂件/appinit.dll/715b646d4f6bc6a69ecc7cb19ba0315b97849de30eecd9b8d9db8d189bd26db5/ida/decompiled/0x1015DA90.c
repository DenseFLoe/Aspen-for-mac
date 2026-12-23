int __cdecl sub_1015DA90(char **a1, _DWORD *a2, unsigned int *a3, int a4)
{
  char *v4; // eax
  unsigned int v5; // edi
  char v7; // cl
  int v8; // esi
  char *v9; // eax

  v4 = *a1;
  v5 = 0;
  if ( a4 < 1 )
    return 0;
  if ( *v4 == (char)0x80 )
  {
    *a2 = 1;
    *a1 = v4 + 1;
    *a3 = 0;
    return 1;
  }
  *a2 = 0;
  v7 = *v4;
  v8 = *v4 & 0x7F;
  v9 = v4 + 1;
  if ( v7 < 0 )
  {
    if ( a4 - 1 < v8 + 1 )
      return 0;
    for ( ; v8 > 0; ++v9 )
    {
      if ( *v9 != 0 )
        break;
      --v8;
    }
    if ( v8 > 4 )
      return 0;
    if ( v8 > 0 )
    {
      do
      {
        --v8;
        v5 = (unsigned __int8)*v9++ | (v5 << 8);
      }
      while ( v8 > 0 );
      if ( v5 > 0x7FFFFFFF )
        return 0;
    }
  }
  else
  {
    v5 = v8;
  }
  *a1 = v9;
  *a3 = v5;
  return 1;
}
