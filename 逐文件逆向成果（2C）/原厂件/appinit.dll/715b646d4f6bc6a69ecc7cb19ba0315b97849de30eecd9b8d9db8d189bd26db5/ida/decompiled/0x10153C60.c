void *__cdecl sub_10153C60(int a1, int a2)
{
  int v3; // ecx
  size_t v4; // eax
  void *v5; // eax
  void *v6; // esi
  int v7; // eax

  if ( a2 <= 0xFFFFFF )
  {
    v3 = *(_DWORD *)(a1 + 16);
    if ( (v3 & 2) != 0 )
    {
      sub_100F7360(3, 120, 105, (int)"crypto\\bn\\bn_lib.c", 218);
      return nullptr;
    }
    else
    {
      v4 = 4 * a2;
      if ( (v3 & 8) != 0 )
        v5 = (void *)sub_1016CDC0(v4, (int)"crypto\\bn\\bn_lib.c", 222);
      else
        v5 = sub_100F4840(v4);
      v6 = v5;
      if ( v5 != nullptr )
      {
        v7 = *(_DWORD *)(a1 + 4);
        if ( v7 > 0 )
          memmove(v6, *(const void **)a1, 4 * v7);
        return v6;
      }
      else
      {
        sub_100F7360(3, 120, 65, (int)"crypto\\bn\\bn_lib.c", 226);
        return nullptr;
      }
    }
  }
  else
  {
    sub_100F7360(3, 120, 114, (int)"crypto\\bn\\bn_lib.c", 214);
    return nullptr;
  }
}
