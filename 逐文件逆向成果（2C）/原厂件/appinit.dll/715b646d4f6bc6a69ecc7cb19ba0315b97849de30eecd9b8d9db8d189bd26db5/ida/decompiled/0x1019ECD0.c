int __cdecl sub_1019ECD0(int a1, int a2, void *Src)
{
  int v3; // eax
  void *v4; // ebx
  _DWORD *v5; // edi
  int v7; // eax
  int v8; // eax
  int v9; // [esp-4h] [ebp-14h]

  v3 = sub_10141F70(a1);
  v4 = Src;
  v5 = (_DWORD *)v3;
  if ( Src != nullptr )
  {
    if ( a2 == 0 )
    {
      if ( *(_DWORD *)(v3 + 496) != 0 )
        sub_101C0F80(v3 + 504, Src, *(_DWORD *)(v3 + 716), *(_DWORD *)(v3 + 720));
      else
        memmove(*(void **)(v3 + 656), Src, *(_DWORD *)(v3 + 716));
      v5[125] = 1;
      return 1;
    }
  }
  else if ( a2 == 0 )
  {
    return 1;
  }
  v9 = v3;
  v7 = sub_10141FA0(a1);
  sub_101A86B0(a2, 8 * v7, v9);
  v8 = sub_10141FA0(a1);
  sub_101A84C0(a2, 8 * v8, v5 + 62);
  if ( sub_101C0E30(v5 + 126, (int)v5, (int)(v5 + 62), (int)sub_101A7EE0, (int)sub_101A7940, 0) == 0 )
    return 0;
  if ( Src != nullptr || v5[125] != 0 && (v4 = (void *)v5[164]) != nullptr )
  {
    if ( sub_101C0F80((int)(v5 + 126), v4, v5[179], v5[180]) != 1 )
      return 0;
    v5[125] = 1;
  }
  v5[124] = 1;
  return 1;
}
