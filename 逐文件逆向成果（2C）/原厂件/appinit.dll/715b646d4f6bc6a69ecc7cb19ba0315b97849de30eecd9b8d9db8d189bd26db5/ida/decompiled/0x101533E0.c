void *__cdecl sub_101533E0(int a1)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax

  if ( a1 == 0 )
    return nullptr;
  if ( (*(_BYTE *)(a1 + 16) & 8) != 0 )
  {
    v2 = sub_100F4840(0x14u);
    v3 = v2;
    if ( v2 != nullptr )
    {
      *((_DWORD *)v2 + 4) = 9;
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  v4 = sub_100F4840(0x14u);
  v3 = v4;
  if ( v4 == nullptr )
  {
LABEL_7:
    sub_100F7360(3, 113, 65, (int)"crypto\\bn\\bn_lib.c", 191);
    v3 = nullptr;
    goto LABEL_9;
  }
  *((_DWORD *)v4 + 4) = 1;
LABEL_9:
  if ( v3 == nullptr )
    return nullptr;
  if ( sub_10153360((int)v3, a1) == 0 )
  {
    sub_10153470(v3);
    return nullptr;
  }
  return v3;
}
