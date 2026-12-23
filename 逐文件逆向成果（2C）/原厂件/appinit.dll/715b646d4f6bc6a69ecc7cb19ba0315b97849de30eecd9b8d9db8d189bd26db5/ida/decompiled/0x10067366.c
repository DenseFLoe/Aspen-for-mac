int __cdecl sub_10067366(int a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ecx
  int v5; // edx
  int v6; // edi
  unsigned int v7; // ebx
  int v8; // esi
  unsigned __int8 v9; // al

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 3;
  if ( a2 != 0 )
  {
    do
    {
      v9 = byte_102EFDB0[*(unsigned __int8 *)(v7 + a1)];
      if ( v9 != 0xFF )
      {
        if ( v9 == 0xFE )
        {
          v9 = 0;
          if ( --v8 < 0 )
            return -1;
        }
        else if ( v8 != 3 )
        {
          return -1;
        }
        v5 = v9 | (v5 << 6);
        if ( ++v6 == 4 )
        {
          if ( (unsigned int)(v4 + v8) > *a4 )
            return -1;
          *(_BYTE *)(v4 + a3) = BYTE2(v5);
          ++v4;
          if ( v8 > 1 )
          {
            *(_BYTE *)(v4 + a3) = BYTE1(v5);
            ++v4;
          }
          if ( v8 > 2 )
          {
            *(_BYTE *)(v4 + a3) = v5;
            ++v4;
          }
          v5 = 0;
          v6 = 0;
        }
      }
      ++v7;
    }
    while ( v7 < a2 );
    if ( v6 != 0 )
      return -1;
  }
  *a4 = v4;
  return 0;
}
