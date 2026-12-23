unsigned int __cdecl sub_101B7410(int a1, _BYTE *a2, int a3)
{
  int v3; // edx
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v8; // [esp+4h] [ebp-8h] BYREF
  int v9; // [esp+8h] [ebp-4h]

  v3 = *(unsigned __int8 *)(a1 + 4);
  v4 = *(unsigned __int8 *)(a1 + 5);
  v8 = _byteswap_ulong(*(_DWORD *)a1);
  v9 = (v4 << 16) | (v3 << 24) | *(unsigned __int8 *)(a1 + 7) | (*(unsigned __int8 *)(a1 + 6) << 8);
  sub_101B7C10(&v8, a3);
  v5 = v8;
  *a2 = HIBYTE(v8);
  a2[1] = BYTE2(v5);
  a2[2] = BYTE1(v5);
  a2[3] = v5;
  v6 = v9;
  a2[4] = HIBYTE(v9);
  a2[5] = BYTE2(v6);
  a2[6] = BYTE1(v6);
  a2[7] = v6;
  return v6 >> 8;
}
