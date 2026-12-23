_DWORD *__cdecl sub_100F5FF0(_DWORD *a1)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  if ( *a1 == 0 || *(_DWORD *)(*a1 + 12) == 0 )
    return nullptr;
  if ( a1[1] != 0 && sub_10142810(a1[1]) == 0 )
  {
    sub_100F7360(6, 156, 38, "crypto\\evp\\pmeth_lib.c", 261);
    return nullptr;
  }
  v2 = sub_100F45E0(40);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *v2 = *a1;
    v2[1] = a1[1];
    if ( a1[2] != 0 )
      sub_100F5DF0(a1[2]);
    v3[2] = a1[2];
    if ( a1[3] != 0 )
      sub_100F5DF0(a1[3]);
    v3[3] = a1[3];
    v3[5] = 0;
    v3[6] = 0;
    v3[4] = a1[4];
    if ( (*(int (__cdecl **)(_DWORD *, _DWORD *))(*a1 + 12))(v3, a1) <= 0 )
    {
      *v3 = 0;
      sub_100F60F0(v3);
      return nullptr;
    }
    else
    {
      return v3;
    }
  }
  else
  {
    sub_100F7360(6, 156, 65, "crypto\\evp\\pmeth_lib.c", 267);
    return nullptr;
  }
}
