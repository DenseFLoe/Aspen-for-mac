unsigned int __cdecl sub_101B25B0(_DWORD *a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  unsigned int i; // eax
  unsigned int v8; // esi
  unsigned int v9; // eax
  _DWORD *v10; // ecx
  int v11; // edx
  int v13; // [esp-10h] [ebp-20h]
  unsigned __int64 v14; // 0:edi.4,4:ecx.4

  v4 = a4;
  v5 = a3;
  for ( i = a4 >> 3; v5 >= v4; a3 = v5 )
  {
    if ( i != 0 )
    {
      v8 = 0;
      do
      {
        HIDWORD(v14) = (unsigned __int64)(a2[4] | ((a2[5] | (*((unsigned __int16 *)a2 + 3) << 8)) << 8)) >> 24;
        BYTE3(v14) = (unsigned int)(a2[4] | ((a2[5] | (*((unsigned __int16 *)a2 + 3) << 8)) << 8)) >> 16;
        BYTE1(v14) = a2[4];
        BYTE2(v14) = a2[5];
        LOBYTE(v14) = a2[3];
        HIDWORD(v14) = v14 >> 24;
        BYTE3(v14) = BYTE2(v14);
        *(_WORD *)((char *)&v14 + 1) = v14;
        LOBYTE(v14) = a2[2];
        HIDWORD(v14) = v14 >> 24;
        BYTE3(v14) = BYTE2(v14);
        *(_WORD *)((char *)&v14 + 1) = v14;
        LOBYTE(v14) = a2[1];
        v13 = *a2 | ((_DWORD)v14 << 8);
        a2 += 8;
        v9 = sub_101B1B50(v13, v14 >> 24);
        v10 = a1;
        ++v8;
        a1[2 * v8 - 2] ^= v9;
        a1[2 * v8 - 1] ^= v11;
      }
      while ( v8 < a4 >> 3 );
      v5 = a3;
      v4 = a4;
    }
    else
    {
      v10 = a1;
    }
    sub_101B1C60(v10);
    i = a4 >> 3;
    v5 -= v4;
  }
  return v5;
}
