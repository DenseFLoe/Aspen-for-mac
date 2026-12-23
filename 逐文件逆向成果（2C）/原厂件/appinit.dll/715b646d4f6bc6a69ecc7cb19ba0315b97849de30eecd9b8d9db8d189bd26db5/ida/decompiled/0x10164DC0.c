_DWORD *__cdecl sub_10164DC0(int a1)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  _DWORD *v4; // eax
  _DWORD *v5; // eax

  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 8) != 0 )
    {
      v2 = sub_100F4840(0x64u);
      v3 = v2;
      if ( v2 != nullptr )
      {
        *v2 = a1;
        if ( ((*(_BYTE *)a1 & 2) != 0
           || (v4 = sub_10153640(), v3[2] = v4, v4 != nullptr) && (v5 = sub_10153640(), v3[3] = v5, v5 != nullptr))
          && (v3[5] = 1, v3[6] = 4, (*(int (__cdecl **)(_DWORD *))(a1 + 8))(v3) != 0) )
        {
          return v3;
        }
        else
        {
          sub_10153470((void **)v3[2]);
          sub_10153470((void **)v3[3]);
          sub_100F4610(v3);
          return nullptr;
        }
      }
      else
      {
        sub_100F7360(16, 108, 65, (int)"crypto\\ec\\ec_lib.c", 35);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(16, 108, 66, (int)"crypto\\ec\\ec_lib.c", 29);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(16, 108, 108, (int)"crypto\\ec\\ec_lib.c", 25);
    return nullptr;
  }
}
