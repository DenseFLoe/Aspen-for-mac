int __cdecl sub_100F58F0(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int (__cdecl *v3)(_DWORD *); // eax
  int result; // eax
  int v5; // eax
  int (__cdecl *v6)(_DWORD *); // eax
  int v7; // eax
  int (__cdecl *v8)(_DWORD *, _DWORD *); // eax

  if ( *a1 != 0 )
  {
    if ( *a1 != *a2 )
    {
      sub_100F7360(6, 103, 101, "crypto\\evp\\p_lib.c", 81);
      return 0;
    }
  }
  else if ( sub_100F5E10(a1, 0, *a2, nullptr, 0xFFFFFFFF) == 0 )
  {
    return 0;
  }
  v2 = a2[3];
  if ( v2 != 0 )
  {
    v3 = *(int (__cdecl **)(_DWORD *))(v2 + 68);
    if ( v3 != nullptr && v3(a2) != 0 )
    {
      sub_100F7360(6, 103, 103, "crypto\\evp\\p_lib.c", 86);
      return 0;
    }
  }
  v5 = a1[3];
  if ( v5 != 0 && (v6 = *(int (__cdecl **)(_DWORD *))(v5 + 68)) != nullptr && v6(a1) != 0 )
  {
    v7 = a2[3];
    if ( v7 != 0 )
    {
      v8 = *(int (__cdecl **)(_DWORD *, _DWORD *))(v7 + 72);
      if ( v8 != nullptr )
        return v8(a1, a2);
    }
  }
  else
  {
    result = sub_100F58C0(a1, a2);
    if ( result == 1 )
      return result;
    sub_100F7360(6, 103, 153, "crypto\\evp\\p_lib.c", 93);
  }
  return 0;
}
