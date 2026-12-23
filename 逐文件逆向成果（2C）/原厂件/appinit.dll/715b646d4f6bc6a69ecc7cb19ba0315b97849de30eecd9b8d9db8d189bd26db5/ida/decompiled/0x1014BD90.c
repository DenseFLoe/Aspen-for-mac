int __cdecl sub_1014BD90(int a1, const char *a2, const char *a3)
{
  int result; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax

  if ( a3 == nullptr )
    return 0;
  v4 = strcmp(a2, "cipher");
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  if ( v4 != 0 )
  {
    v5 = strcmp(a2, "key");
    if ( v5 != 0 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 != 0 )
    {
      v6 = strcmp(a2, "hexkey");
      if ( v6 != 0 )
        v6 = v6 < 0 ? -1 : 1;
      if ( v6 != 0 )
        return -2;
      else
        return (int)sub_100F6160(a1, 6, (int)a3);
    }
    else
    {
      return sub_100F6270(a1, 6, a3);
    }
  }
  else
  {
    result = sub_101438F0((int)a3);
    if ( result != 0 )
      return sub_1014B7D0(*(int **)(a1 + 20), 0, 0, result, *(_DWORD *)(a1 + 4)) != 0;
  }
  return result;
}
