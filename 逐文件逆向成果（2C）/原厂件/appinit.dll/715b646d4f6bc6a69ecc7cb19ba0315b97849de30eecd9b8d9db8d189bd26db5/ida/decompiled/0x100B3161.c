int __cdecl sub_100B3161(int a1, int a2, void *Src, size_t Size, void *a5, int a6)
{
  int v6; // eax
  void *v7; // edi
  int v9; // eax
  int v10; // esi

  if ( a2 == 0 || a5 == nullptr || a6 == 0 )
    return 3501;
  v6 = sub_100B5B89(a1);
  v7 = sub_10014645(v6 + 2);
  if ( v7 == nullptr )
    return 3509;
  v9 = sub_100B5B89(a1);
  if ( sub_100B5B5C(a1, v7, v9) != 0
    || sub_100B5C5B((int)v7, (void *)(a2 + 8), 0x20u) != 0
    || Src != nullptr && Size != 0 && sub_100B5C5B((int)v7, Src, Size) != 0 )
  {
    v10 = 3508;
  }
  else
  {
    v10 = sub_100B5BB3((int)v7, a5, a6);
    if ( v10 != 0 )
      v10 = 3508;
  }
  free(v7);
  return v10;
}
