int __cdecl sub_1005E931(char *Str, _DWORD *a2, int a3)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // eax
  int v7; // edi

  if ( Str == nullptr )
    return 15;
  v4 = sub_10014645(0xE88u);
  v5 = v4;
  if ( v4 == nullptr )
    return 2;
  memset(v4, 0, 0xE88u);
  v6 = sub_1000FAC2();
  v7 = sub_1005E9DB(v5, Str, a3, v6);
  if ( v7 == 0 )
    *a2 = *v5;
  free(v5);
  return v7;
}
