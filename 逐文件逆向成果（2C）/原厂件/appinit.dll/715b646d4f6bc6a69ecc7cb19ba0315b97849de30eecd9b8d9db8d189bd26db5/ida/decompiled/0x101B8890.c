unsigned int __cdecl sub_101B8890(unsigned __int16 *a1, int a2, int a3, int a4)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // eax
  int v9; // [esp+4h] [ebp-8h] BYREF
  unsigned int v10; // [esp+8h] [ebp-4h]

  v4 = *((unsigned __int8 *)a1 + 4);
  v5 = *((unsigned __int8 *)a1 + 5);
  v9 = (*((unsigned __int8 *)a1 + 3) << 24) | (*((unsigned __int8 *)a1 + 2) << 16) | *a1;
  v10 = (v5 << 8) | v4 | (a1[3] << 16);
  if ( a4 != 0 )
    sub_101B8FB0(&v9, a3);
  else
    sub_101B8E30(&v9, a3);
  *(_DWORD *)a2 = v9;
  v6 = v10;
  v7 = v10 >> 8;
  *(_BYTE *)(a2 + 4) = v10;
  *(_BYTE *)(a2 + 5) = v7;
  *(_BYTE *)(a2 + 6) = BYTE2(v6);
  *(_BYTE *)(a2 + 7) = HIBYTE(v6);
  return HIWORD(v6);
}
