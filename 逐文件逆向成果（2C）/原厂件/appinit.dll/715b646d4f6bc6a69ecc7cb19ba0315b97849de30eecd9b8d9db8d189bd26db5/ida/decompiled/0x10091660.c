int __cdecl sub_10091660(int a1, char **a2, void **a3, int a4)
{
  int result; // eax
  int v5; // ebp
  int v6; // eax
  _BYTE v7[256]; // [esp+10h] [ebp-100h] BYREF

  if ( a1 == 0 || a2 == nullptr || a3 == nullptr )
    return 3501;
  if ( sub_1000FABC() == 2 )
    return 0;
  result = sub_100B3AE3(*a3, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), v7);
  if ( result == 0 )
  {
    v5 = sub_100910D8((char **)a1, (int *)a3, (int)v7, 0, a4);
    result = 3507;
    if ( v5 != 3507 )
    {
      v6 = sub_100910D8(a2, (int *)a3, (int)v7, 1, a4);
      if ( v6 == 3507 )
        return 3507;
      if ( v5 == 0 )
        return v6 != 0 ? 0xE13 : 0;
      if ( v6 == 0 )
        return 3604;
      if ( v5 == 3602 )
      {
        if ( v6 != 3602 )
          return 3606;
        if ( sub_10092BEF(*((_DWORD *)*a3 + 2), a1 + 84, a2 + 21) == 1 )
          return 3605;
        return 3607;
      }
      if ( v6 == 3602 )
        return 3607;
      return 3515;
    }
  }
  return result;
}
