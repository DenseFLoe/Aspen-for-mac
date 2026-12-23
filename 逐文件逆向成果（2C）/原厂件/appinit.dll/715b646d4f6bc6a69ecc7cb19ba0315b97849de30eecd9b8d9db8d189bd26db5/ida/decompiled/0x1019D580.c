int __cdecl sub_1019D580(int a1, int a2, void *Src, size_t Size)
{
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  int v7[5]; // [esp+4h] [ebp-14h] BYREF

  if ( a2 == 0 )
    return Size + 16;
  memmove((void *)(a2 + 8), Src, Size);
  sub_101B6DD0(Src, Size, (int)v7);
  *(_DWORD *)(a2 + Size + 8) = v7[0];
  *(_DWORD *)(a2 + Size + 12) = v7[1];
  sub_10141B90(v7, 0x14u);
  sub_10141F90(a1);
  if ( sub_1016D5C0() <= 0 )
    return -1;
  v5 = (_DWORD *)sub_10141F90(a1);
  *(_DWORD *)a2 = *v5;
  *(_DWORD *)(a2 + 4) = v5[1];
  sub_1019CF50(a1, a2 + 8, a2 + 8, Size + 8);
  sub_1018AAA0((char *)a2, nullptr, Size + 16);
  v6 = (_DWORD *)sub_10141F90(a1);
  *v6 = 748870986;
  v6[1] = 86108281;
  sub_1019CF50(a1, a2, a2, Size + 16);
  return Size + 16;
}
