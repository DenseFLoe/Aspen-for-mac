unsigned int __cdecl sub_101BB910(int a1, _BYTE *a2, int a3, int a4)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v9; // [esp+4h] [ebp-8h] BYREF
  int v10; // [esp+8h] [ebp-4h]

  v4 = *(unsigned __int8 *)(a1 + 4);
  v5 = *(unsigned __int8 *)(a1 + 5);
  v9 = _byteswap_ulong(*(_DWORD *)a1);
  v10 = (v5 << 16) | (v4 << 24) | *(unsigned __int8 *)(a1 + 7) | (*(unsigned __int8 *)(a1 + 6) << 8);
  if ( a4 != 0 )
    sub_101BC330(&v9, a3);
  else
    sub_101BBEC0(&v9, a3);
  v6 = v9;
  *a2 = HIBYTE(v9);
  a2[1] = BYTE2(v6);
  a2[2] = BYTE1(v6);
  a2[3] = v6;
  v7 = v10;
  a2[4] = HIBYTE(v10);
  a2[5] = BYTE2(v7);
  a2[6] = BYTE1(v7);
  a2[7] = v7;
  return v7 >> 8;
}
