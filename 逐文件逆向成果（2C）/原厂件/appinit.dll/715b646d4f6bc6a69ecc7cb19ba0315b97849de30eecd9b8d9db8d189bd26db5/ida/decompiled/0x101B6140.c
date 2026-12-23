unsigned int __cdecl sub_101B6140(unsigned __int8 *a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, int a6)
{
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  int v11; // [esp+4h] [ebp-8h] BYREF
  unsigned int v12; // [esp+8h] [ebp-4h]

  v6 = a1[4];
  v7 = a1[5] << 8;
  v11 = (a1[3] << 24) | (a1[2] << 16) | *(unsigned __int16 *)a1;
  v12 = v7 | v6 | ((a1[6] | (a1[7] << 8)) << 16);
  if ( a6 != 0 )
    sub_101B4D80(&v11, a3, a4, a5);
  else
    sub_101B27B0(&v11, (int)a3, (int)a4, (int)a5);
  *(_DWORD *)a2 = v11;
  v8 = v12;
  v9 = v12 >> 8;
  *(_BYTE *)(a2 + 4) = v12;
  *(_BYTE *)(a2 + 5) = v9;
  *(_BYTE *)(a2 + 6) = BYTE2(v8);
  *(_BYTE *)(a2 + 7) = HIBYTE(v8);
  return HIWORD(v8);
}
