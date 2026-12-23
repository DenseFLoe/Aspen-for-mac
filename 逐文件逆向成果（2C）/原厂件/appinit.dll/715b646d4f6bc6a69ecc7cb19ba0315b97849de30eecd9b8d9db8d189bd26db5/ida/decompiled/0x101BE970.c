unsigned int __cdecl sub_101BE970(int a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ebx
  int v6; // ebp
  _DWORD *v7; // edi
  _BYTE *v8; // ecx
  _BYTE *v9; // eax
  _BYTE *v10; // edx
  int i; // edi
  unsigned int j; // ecx
  void (__cdecl *v13)(int, int, int); // eax
  unsigned int v14; // ebx
  int v16; // [esp-4h] [ebp-1Ch]
  unsigned int v18; // [esp+24h] [ebp+Ch]

  v3 = a3;
  v4 = a1;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  *(_DWORD *)(a1 + 360) = 0;
  if ( a3 == 12 )
  {
    v5 = 1;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 12) = 0x1000000;
  }
  else
  {
    v6 = a2;
    v7 = (_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    if ( a3 >= 0x10 )
    {
      v8 = (_BYTE *)(a1 + 65);
      v18 = a3 >> 4;
      do
      {
        v9 = v8;
        v10 = (_BYTE *)(v6 + 1);
        for ( i = 4; i != 0; --i )
        {
          *(v9 - 1) ^= *(v10 - 1);
          *v9 ^= *v10;
          v9[1] ^= v10[1];
          v9[2] ^= v10[2];
          v10 += 4;
          v9 += 4;
        }
        sub_101BEE00(a1 + 64, a1 + 96);
        v8 = (_BYTE *)(a1 + 65);
        v6 += 16;
        v3 -= 16;
        --v18;
      }
      while ( v18 != 0 );
      v4 = a1;
      v7 = (_DWORD *)(a1 + 64);
    }
    if ( v3 != 0 )
    {
      for ( j = 0; j < v3; ++j )
        *((_BYTE *)v7 + j) ^= *(_BYTE *)(j + v6);
      sub_101BEE00(v7, v4 + 96);
    }
    *(_BYTE *)(v4 + 72) = *(_BYTE *)(v4 + 72);
    *(_BYTE *)(v4 + 75) ^= (unsigned __int64)a3 >> 29;
    *(_BYTE *)(v4 + 73) = *(_BYTE *)(v4 + 73);
    *(_BYTE *)(v4 + 74) = *(_BYTE *)(v4 + 74);
    *(_BYTE *)(v4 + 79) ^= 8 * (_BYTE)a3;
    *(_BYTE *)(v4 + 76) ^= (8 * a3) >> 24;
    *(_BYTE *)(v4 + 77) ^= a3 >> 13;
    *(_BYTE *)(v4 + 78) ^= (unsigned __int16)a3 >> 5;
    sub_101BEE00(v7, v4 + 96);
    v5 = *(unsigned __int8 *)(v4 + 79)
       | ((*(unsigned __int8 *)(v4 + 78) | ((*(unsigned __int8 *)(v4 + 77) | (*(unsigned __int8 *)(v4 + 76) << 8)) << 8)) << 8);
    *(_DWORD *)v4 = *v7;
    *(_DWORD *)(v4 + 4) = v7[1];
    *(_DWORD *)(v4 + 8) = *(_DWORD *)(v4 + 72);
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(v4 + 76);
  }
  v16 = *(_DWORD *)(v4 + 372);
  v13 = *(void (__cdecl **)(int, int, int))(v4 + 368);
  *(_DWORD *)(v4 + 64) = 0;
  *(_DWORD *)(v4 + 68) = 0;
  *(_DWORD *)(v4 + 72) = 0;
  *(_DWORD *)(v4 + 76) = 0;
  v13(v4, v4 + 32, v16);
  v14 = v5 + 1;
  *(_BYTE *)(v4 + 12) = HIBYTE(v14);
  *(_BYTE *)(v4 + 13) = BYTE2(v14);
  *(_BYTE *)(v4 + 15) = v14;
  *(_BYTE *)(v4 + 14) = BYTE1(v14);
  return v14 >> 8;
}
