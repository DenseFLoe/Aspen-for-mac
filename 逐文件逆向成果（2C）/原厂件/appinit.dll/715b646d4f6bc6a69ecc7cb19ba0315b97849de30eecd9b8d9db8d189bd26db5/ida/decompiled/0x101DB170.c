int __cdecl sub_101DB170(int a1, _DWORD *Block, int a3, const char *a4)
{
  int v6; // edi
  int v7; // eax
  int v8; // esi
  const char *v9; // eax
  const char *v10; // eax
  char *v11; // esi
  const char *v12; // eax
  char *v13; // esi
  char *Blocka; // [esp+Ch] [ebp+8h]

  if ( Block == nullptr )
    return 1;
  sub_10148E40(a1, (int)"%*s%s:\n", a3, Default, a4);
  if ( *Block == 0 )
  {
    sub_10148E40(a1, (int)"%*sinherit\n", a3 + 2, Default);
    return 1;
  }
  if ( *Block != 1 )
    return 0;
  v6 = 0;
  if ( sub_10147B80(Block[1]) <= 0 )
    return 1;
  do
  {
    v7 = sub_10147D40((int *)Block[1], v6);
    v8 = v7;
    if ( *(_DWORD *)v7 != 0 )
    {
      if ( *(_DWORD *)v7 != 1 )
        return 0;
      v9 = (const char *)sub_101DF0A0(0, **(_DWORD **)(v7 + 4));
      Blocka = (char *)v9;
      if ( v9 == nullptr )
        return 0;
      sub_10148E40(a1, (int)"%*s%s-", a3 + 2, Default, v9);
      sub_100F4610(Blocka);
      v10 = (const char *)sub_101DF0A0(0, *(_DWORD *)(*(_DWORD *)(v8 + 4) + 4));
      v11 = (char *)v10;
      if ( v10 == nullptr )
        return 0;
      sub_10148E40(a1, (int)"%s\n", v10);
      sub_100F4610(v11);
    }
    else
    {
      v12 = (const char *)sub_101DF0A0(0, *(_DWORD *)(v7 + 4));
      v13 = (char *)v12;
      if ( v12 == nullptr )
        return 0;
      sub_10148E40(a1, (int)"%*s%s\n", a3 + 2, Default, v12);
      sub_100F4610(v13);
    }
    ++v6;
  }
  while ( v6 < sub_10147B80(Block[1]) );
  return 1;
}
