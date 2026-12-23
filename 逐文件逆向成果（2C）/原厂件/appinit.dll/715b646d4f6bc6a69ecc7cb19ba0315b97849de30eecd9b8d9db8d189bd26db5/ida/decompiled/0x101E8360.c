int __cdecl sub_101E8360(int a1, _BYTE *a2, int a3, int a4)
{
  int v4; // ebp
  const char *v5; // ebx
  int v6; // esi
  unsigned __int8 *v8; // edi
  int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  char v12; // cl

  v4 = 0;
  if ( a1 == 0
    || (v5 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./", (*(_BYTE *)(a1 + 92) & 2) == 0) )
  {
    v5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  }
  v6 = a4;
  if ( a4 > 0 )
  {
    v8 = (unsigned __int8 *)(a3 + 1);
    do
    {
      v9 = *(v8 - 1);
      if ( v6 < 3 )
      {
        v11 = v9 << 16;
        if ( v6 == 2 )
          v11 |= *v8 << 8;
        *a2 = v5[(v11 >> 18) & 0x3F];
        a2[1] = v5[(v11 >> 12) & 0x3F];
        if ( v6 == 1 )
          v12 = 61;
        else
          v12 = v5[(v11 >> 6) & 0x3F];
        a2[2] = v12;
        a2[3] = 61;
      }
      else
      {
        v10 = v8[1] | ((*v8 | (v9 << 8)) << 8);
        *a2 = v5[(v10 >> 18) & 0x3F];
        a2[1] = v5[(v10 >> 12) & 0x3F];
        a2[2] = v5[(v10 >> 6) & 0x3F];
        a2[3] = v5[v10 & 0x3F];
      }
      v6 -= 3;
      a2 += 4;
      v4 += 4;
      v8 += 3;
    }
    while ( v6 > 0 );
  }
  *a2 = 0;
  return v4;
}
