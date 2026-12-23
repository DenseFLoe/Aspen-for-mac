int __cdecl sub_1018F7C0(_DWORD *a1, int a2)
{
  void **v3; // ebp
  _DWORD *v4; // ebx
  int v6; // edi
  _DWORD *v7; // eax
  int v8; // eax
  int v9; // [esp+Ch] [ebp-4h]
  int v10; // [esp+14h] [ebp+4h]

  v3 = nullptr;
  v4 = nullptr;
  v9 = 0;
  if ( (*(_BYTE *)*a1 & 2) != 0 )
    return 1;
  v6 = a2;
  if ( a2 != 0 || (v3 = (void **)sub_10163ED0(), v6 = (int)v3, v3 != nullptr) )
  {
    if ( sub_10164770((int)a1) != 0 )
    {
      v7 = (_DWORD *)a1[1];
      if ( v7 != nullptr )
      {
        if ( sub_101654C0(a1, v7, v6) > 0 )
        {
          v4 = sub_101655F0(a1);
          if ( v4 != nullptr )
          {
            v8 = sub_100F6140((int)a1);
            v10 = v8;
            if ( v8 != 0 )
            {
              if ( sub_101535C0(v8) )
              {
                sub_100F7360(16, 170, 128, (int)"crypto\\ec\\ec_check.c", 55);
              }
              else if ( sub_101655A0((int)a1, (int)v4, v10, 0, 0, v6) != 0 )
              {
                if ( sub_10165450(a1, v4) != 0 )
                  v9 = 1;
                else
                  sub_100F7360(16, 170, 122, (int)"crypto\\ec\\ec_check.c", 62);
              }
            }
          }
        }
        else
        {
          sub_100F7360(16, 170, 107, (int)"crypto\\ec\\ec_check.c", 44);
        }
      }
      else
      {
        sub_100F7360(16, 170, 113, (int)"crypto\\ec\\ec_check.c", 40);
      }
    }
    else
    {
      sub_100F7360(16, 170, 118, (int)"crypto\\ec\\ec_check.c", 34);
    }
  }
  else
  {
    sub_100F7360(16, 170, 65, (int)"crypto\\ec\\ec_check.c", 27);
  }
  sub_10163E20(v3);
  sub_101652F0(v4);
  return v9;
}
