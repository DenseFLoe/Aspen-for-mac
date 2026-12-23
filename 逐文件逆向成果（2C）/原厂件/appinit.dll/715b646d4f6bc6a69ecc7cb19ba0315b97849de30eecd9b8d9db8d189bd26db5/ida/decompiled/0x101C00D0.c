size_t __cdecl sub_101C00D0(int a1, void *a2, void *a3, int a4, int a5, int a6)
{
  size_t v6; // esi
  void *v7; // ecx
  _BYTE v9[8]; // [esp+4h] [ebp-8h] BYREF

  v6 = sub_101C0490(a1, (int)v9, a3, a4, a5, a6);
  if ( v6 == 0 )
    return 0;
  v7 = &unk_103B54F0;
  if ( a2 != nullptr )
    v7 = a2;
  if ( sub_10141BB0(v9, (int)v7, 8) != 0 )
  {
    sub_10141B90(a3, v6);
    return 0;
  }
  return v6;
}
