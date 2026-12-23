_BYTE *__cdecl sub_101D40C0(int a1, const char *a2, const char *a3)
{
  _DWORD *v3; // esi
  _DWORD *v4; // edi
  _BYTE *v6; // ebx
  _DWORD *v7; // eax
  char *v8; // eax
  char v9; // al

  v3 = nullptr;
  v4 = nullptr;
  if ( a2 != nullptr )
  {
    if ( a3 != nullptr )
    {
      v3 = (_DWORD *)sub_101D4610(a1, a2, 0);
      if ( v3 == nullptr )
      {
        sub_100F7360(37, 134, 65, (int)"crypto\\dso\\dso_win32.c", 415);
        return nullptr;
      }
      v7 = (_DWORD *)sub_101D4610(a1, a3, 1);
      v4 = v7;
      if ( v7 == nullptr )
      {
        sub_100F7360(37, 134, 65, (int)"crypto\\dso\\dso_win32.c", 420);
        sub_100F4610(v3);
        return nullptr;
      }
      if ( *v3 == 0 && v3[2] == 0 )
      {
        *v3 = *v7;
        v3[1] = v7[1];
        v3[2] = v7[2];
        v3[3] = v7[3];
      }
      v8 = (char *)v3[6];
      if ( v8 != nullptr )
      {
        v9 = *v8;
        if ( v9 != 92 && v9 != 47 )
        {
          v3[4] = v4[6];
          v3[5] = v4[7];
        }
      }
      else
      {
        v3[6] = v4[6];
        v3[7] = v4[7];
      }
      if ( v3[8] == 0 )
      {
        v3[8] = v4[8];
        v3[9] = v4[9];
      }
      v6 = (_BYTE *)sub_101D43C0(a1, v3);
    }
    else
    {
      v6 = sub_10152AD0(a2);
      if ( v6 == nullptr )
      {
        sub_100F7360(37, 134, 65, (int)"crypto\\dso\\dso_win32.c", 403);
        return nullptr;
      }
    }
  }
  else
  {
    if ( a3 == nullptr )
    {
      sub_100F7360(37, 134, 67, (int)"crypto\\dso\\dso_win32.c", 397);
      return nullptr;
    }
    v6 = sub_10152AD0(a3);
    if ( v6 == nullptr )
    {
      sub_100F7360(37, 134, 65, (int)"crypto\\dso\\dso_win32.c", 409);
      return nullptr;
    }
  }
  sub_100F4610(v3);
  sub_100F4610(v4);
  return v6;
}
