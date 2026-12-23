_DWORD *__cdecl sub_1016DE10(int a1, int a2, unsigned int a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  size_t v6; // eax
  void *v7; // eax

  v3 = sub_100F4840(0x1Cu);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v3[3] = a2;
    v6 = a3;
    if ( a3 > 0x3000 )
      v6 = 12288;
    v4[4] = v6;
    v7 = sub_1016CDC0(v6);
    *v4 = v7;
    if ( v7 != nullptr )
    {
      v4[6] = a1;
      return v4;
    }
    else
    {
      sub_100F7360(36, 116, 65, (int)"crypto\\rand\\rand_lib.c", 446);
      sub_100F4610(v4);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(36, 116, 65, (int)"crypto\\rand\\rand_lib.c", 436);
    return nullptr;
  }
}
