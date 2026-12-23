int __cdecl sub_10093723(int a1, _DWORD *a2)
{
  _DWORD *v2; // esi
  int v3; // edx
  int v4; // eax
  int v5; // ebx
  int v6; // eax

  if ( a1 == 0 )
    return 3501;
  v2 = *(_DWORD **)a1;
  if ( *(_DWORD *)a1 == 0 )
    return 3501;
  if ( a2 == nullptr )
    return 3501;
  v3 = 0;
  if ( *a2 != 0 )
    return 3501;
  v4 = *(_DWORD *)(a1 + 4);
  if ( v4 != 500 && v4 != 501 && v4 != 9 && v4 != 1000 && v4 != 1001 && v4 != 1002 && v4 != 10 && v4 != 750 )
  {
    v5 = *(_DWORD *)(a1 + 36);
    if ( v5 == *v2
      && *(_DWORD *)(a1 + 40) == v2[1]
      && *(_DWORD *)(a1 + 44) == v2[2]
      && *(_DWORD *)(a1 + 48) == v2[3]
      && *(_DWORD *)(a1 + 52) == -1
      && (v6 = *(_DWORD *)(a1 + 56)) != 0 )
    {
      *a2 = v6;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 32) != 0 )
        return 3524;
      if ( v5 != 0 )
        return 3524;
      if ( *(_DWORD *)(a1 + 40) != 0 )
        return 3524;
      if ( *(_DWORD *)(a1 + 44) != 0 )
        return 3524;
      if ( *(_DWORD *)(a1 + 48) != 0 )
        return 3524;
      v3 = 3523;
      if ( *(_DWORD *)(a1 + 52) != 0 )
        return 3524;
    }
  }
  return v3;
}
