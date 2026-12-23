int __cdecl sub_1015D9C0(_BYTE **a1, int a2, int a3, int a4, char a5)
{
  int v5; // ecx
  _BYTE *v6; // esi
  int v7; // edi
  int result; // eax
  int v9; // edx
  _BYTE *v10; // esi
  _BYTE *v11; // esi
  int i; // edx
  int v13; // ebp
  int v14; // edi
  int v15; // edx
  int v16; // ecx
  int j; // eax
  _BYTE *v18; // esi

  v5 = a4;
  v6 = *a1;
  v7 = a2;
  result = a5 & 0xC0;
  v9 = result | (a2 != 0 ? 0x20 : 0);
  if ( a4 >= 31 )
  {
    *v6 = v9 | 0x1F;
    v11 = v6 + 1;
    result = 0;
    for ( i = a4; i > 0; i >>= 7 )
      ++result;
    v13 = result;
    if ( result > 0 )
    {
      v14 = result - 1;
      do
      {
        v11[--result] = v5 & 0x7F;
        if ( result != v14 )
          v11[result] = v5 & 0x7F | 0x80;
        v5 >>= 7;
      }
      while ( result > 0 );
      v7 = a2;
    }
    v10 = &v11[v13];
  }
  else
  {
    *v6 = v9 | a4 & 0x1F;
    v10 = v6 + 1;
  }
  if ( v7 == 2 )
  {
    *v10 = 0x80;
    *a1 = v10 + 1;
  }
  else
  {
    v15 = a3;
    if ( a3 > 127 )
    {
      v16 = 0;
      for ( j = a3; j > 0; j >>= 8 )
        ++v16;
      *v10 = v16 | 0x80;
      v18 = v10 + 1;
      for ( result = v16; v16 > 0; v15 >>= 8 )
        v18[--v16] = v15;
      *a1 = &v18[result];
    }
    else
    {
      *v10 = a3;
      *a1 = v10 + 1;
    }
  }
  return result;
}
