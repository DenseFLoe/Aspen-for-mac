int __cdecl sub_10148460(_DWORD *a1, int a2, int a3)
{
  int result; // eax
  int (__cdecl *v4)(_DWORD *, int, int, int, _DWORD, int); // eax
  int (__cdecl *v5)(_DWORD *, int, int, int, _DWORD, _DWORD, int, _DWORD); // ecx
  unsigned int v6; // ecx
  int v7; // [esp+4h] [ebp-4h] BYREF

  v7 = 0;
  if ( a1 != nullptr && *a1 != 0 && *(_DWORD *)(*a1 + 28) != 0 )
  {
    if ( a3 >= 0 )
    {
      v4 = (int (__cdecl *)(_DWORD *, int, int, int, _DWORD, int))a1[1];
      if ( v4 == nullptr && a1[2] == 0
        || ((v5 = (int (__cdecl *)(_DWORD *, int, int, int, _DWORD, _DWORD, int, _DWORD))a1[2]) == nullptr
          ? (result = v4(a1, 5, a2, a3, 0, 1))
          : (result = v5(a1, 5, a2, a3, 0, 0, 1, 0)),
            result > 0) )
      {
        if ( a1[4] != 0 )
        {
          result = (*(int (__cdecl **)(_DWORD *, int, int))(*a1 + 28))(a1, a2, a3);
          if ( result <= 0 )
          {
            v6 = v7;
          }
          else
          {
            v6 = result;
            v7 = result;
            result = 1;
          }
          if ( a1[1] != 0 || a1[2] != 0 )
          {
            result = sub_10148B20(a1, 133, a2, a3, 0, 0, result, &v7);
            v6 = v7;
          }
          if ( result > 0 )
          {
            result = v6;
            if ( v6 > a3 )
              return -1;
          }
        }
        else
        {
          sub_100F7360(32, 104, 120, (int)"crypto\\bio\\bio_lib.c", 454);
          return -2;
        }
      }
    }
    else
    {
      sub_100F7360(32, 104, 125, (int)"crypto\\bio\\bio_lib.c", 443);
      return 0;
    }
  }
  else
  {
    sub_100F7360(32, 104, 121, (int)"crypto\\bio\\bio_lib.c", 438);
    return -2;
  }
  return result;
}
