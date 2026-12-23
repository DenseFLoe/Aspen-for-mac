unsigned int __cdecl sub_1014AD70(int a1, int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edi

  v3 = sub_10164EA0(*(_DWORD *)(a1 + 12));
  v4 = *(_DWORD *)(a1 + 20);
  v5 = (v3 + 7) / 8;
  if ( v4 == 0 )
    return 0;
  if ( a2 != 0 )
  {
    if ( a3 < v5 )
      return 0;
    if ( sub_101531B0(v4, a2, v5) == -1 )
    {
      sub_100F7360(16, 260, 100, (int)"crypto\\ec\\ec_key.c", 557);
      return 0;
    }
  }
  return v5;
}
