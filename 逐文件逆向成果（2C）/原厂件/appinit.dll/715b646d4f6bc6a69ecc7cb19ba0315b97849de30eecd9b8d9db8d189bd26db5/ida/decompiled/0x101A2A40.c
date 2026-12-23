int __cdecl sub_101A2A40(int a1, int a2, void *Src)
{
  _DWORD *v3; // esi
  signed int v4; // ecx
  char v6; // [esp+Ch] [ebp-10h] BYREF
  __int64 v7; // [esp+Dh] [ebp-Fh]
  int v8; // [esp+15h] [ebp-7h]
  __int16 v9; // [esp+19h] [ebp-3h]
  char v10; // [esp+1Bh] [ebp-1h]
  _UNKNOWN *retaddr; // [esp+1Ch] [ebp+0h] BYREF

  v3 = *(_DWORD **)(a1 + 96);
  if ( a2 == 0 && Src == nullptr )
    return 1;
  v3[42] = 0;
  v3[43] = 0;
  v3[44] = 0;
  v3[45] = 0;
  v3[46] = 0;
  v3[47] = 0;
  v3[50] = -1;
  if ( Src == nullptr )
  {
    sub_101A2860(a1, a2, 0);
    return 1;
  }
  v4 = v3[49];
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( v4 <= 16 )
    memmove((char *)&retaddr - v4, Src, v4);
  sub_101A2860(a1, a2, (int)&v6);
  v3[30] = v3[9];
  v3[31] = v3[10];
  v3[32] = v3[11];
  return 1;
}
