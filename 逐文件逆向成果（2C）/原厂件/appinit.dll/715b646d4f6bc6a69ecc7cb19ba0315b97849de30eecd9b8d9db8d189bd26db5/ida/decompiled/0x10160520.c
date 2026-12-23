int __cdecl sub_10160520(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // esi
  void *v5; // edx
  const char *v6; // ecx
  int v7; // eax
  void *v9; // [esp+10h] [ebp-8h]
  void *Block; // [esp+14h] [ebp-4h]
  const char *v11; // [esp+28h] [ebp+10h]

  v4 = 0;
  if ( a4 == 2 )
  {
    v5 = *(void **)(a2 + 24);
    v9 = v5;
    Block = *(void **)(a2 + 20);
  }
  else
  {
    v5 = nullptr;
    v9 = nullptr;
    if ( a4 <= 0 )
      Block = nullptr;
    else
      Block = *(void **)(a2 + 20);
  }
  if ( a4 == 2 )
  {
    v11 = "Private-Key";
  }
  else
  {
    v6 = "Public-Key";
    if ( a4 != 1 )
      v6 = "DSA-Parameters";
    v11 = v6;
  }
  if ( v5 != nullptr )
  {
    if ( sub_101485C0(a1, a3, 128) == 0 )
      return v4;
    v7 = sub_10153680(*(_DWORD **)(a2 + 8));
    if ( sub_10148E40((int)a1, (int)"%s: (%d bit)\n", v11, v7) <= 0 )
      return v4;
    v5 = v9;
  }
  if ( sub_1016CDD0((int)a1, (int)"priv:", v5, 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"pub: ", Block, 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"P:   ", *(void **)(a2 + 8), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"Q:   ", *(void **)(a2 + 12), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"G:   ", *(void **)(a2 + 16), 0, a3) != 0 )
  {
    return 1;
  }
  return v4;
}
