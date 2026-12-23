void *__cdecl sub_101D6230(
        int *a1,
        const char *a2,
        unsigned int a3,
        char *a4,
        void *Src,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  _DWORD *v8; // edi
  int v10; // eax
  void *v11; // esi
  int v12; // ebx
  int v13; // [esp+8h] [ebp-4h] BYREF

  v8 = sub_10167430();
  if ( v8 != nullptr )
  {
    if ( sub_1015E350(*a1, a2, a3, a1[1], (int)v8, a8) != 0 )
    {
      v10 = sub_10141F50((int)v8);
      v11 = sub_100F45E0((int)Src + v10);
      if ( v11 != nullptr )
      {
        if ( sub_101678A0(v8, (char *)v11, &v13, a4, Src) != 0 )
        {
          v12 = v13;
          if ( sub_10167590((int)v8, (int)v11 + v13, (int)&v13) != 0 )
          {
            if ( a7 != nullptr )
              *a7 = v12 + v13;
            if ( a6 != nullptr )
              *a6 = v11;
            sub_10167410(v8);
            return v11;
          }
          else
          {
            sub_100F4610(v11);
            sub_100F7360(35, 119, 116, (int)"crypto\\pkcs12\\p12_decr.c", 63);
            sub_10167410(v8);
            return nullptr;
          }
        }
        else
        {
          sub_100F4610(v11);
          sub_100F7360(35, 119, 6, (int)"crypto\\pkcs12\\p12_decr.c", 54);
          sub_10167410(v8);
          return nullptr;
        }
      }
      else
      {
        sub_100F7360(35, 119, 65, (int)"crypto\\pkcs12\\p12_decr.c", 47);
        sub_10167410(v8);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(35, 119, 115, (int)"crypto\\pkcs12\\p12_decr.c", 41);
      sub_10167410(v8);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(35, 119, 65, (int)"crypto\\pkcs12\\p12_decr.c", 33);
    sub_10167410(nullptr);
    return nullptr;
  }
}
