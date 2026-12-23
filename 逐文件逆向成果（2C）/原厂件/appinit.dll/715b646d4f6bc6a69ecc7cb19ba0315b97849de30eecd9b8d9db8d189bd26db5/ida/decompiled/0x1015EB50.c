int __cdecl sub_1015EB50(int a1, int a2, int a3)
{
  int v3; // eax

  if ( *(_UNKNOWN **)(a1 + 12) == &unk_10382FB0 )
    v3 = sub_1018E0B0(0, a2, a3);
  else
    v3 = sub_1018E090(0, a2, a3);
  if ( v3 != 0 )
  {
    sub_100F5810(a1, **(_DWORD **)(a1 + 12), v3);
    return 1;
  }
  else
  {
    sub_100F7360(5, 107, 5, (int)"crypto\\dh\\dh_ameth.c", 255);
    return 0;
  }
}
