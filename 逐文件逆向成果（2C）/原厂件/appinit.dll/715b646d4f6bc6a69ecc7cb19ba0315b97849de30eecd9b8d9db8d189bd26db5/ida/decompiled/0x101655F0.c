void *__cdecl sub_101655F0(_DWORD *a1)
{
  _DWORD *v2; // eax
  void *v3; // esi

  if ( a1 != nullptr )
  {
    if ( *(_DWORD *)(*a1 + 44) != 0 )
    {
      v2 = sub_100F4840(0x18u);
      v3 = v2;
      if ( v2 != nullptr )
      {
        *v2 = *a1;
        v2[1] = a1[4];
        if ( (*(int (__cdecl **)(_DWORD *))(*v2 + 44))(v2) != 0 )
        {
          return v3;
        }
        else
        {
          sub_100F4610(v3);
          return nullptr;
        }
      }
      else
      {
        sub_100F7360(16, 121, 65, (int)"crypto\\ec\\ec_lib.c", 575);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(16, 121, 66, (int)"crypto\\ec\\ec_lib.c", 569);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(16, 121, 67, (int)"crypto\\ec\\ec_lib.c", 565);
    return nullptr;
  }
}
