int __cdecl sub_101D5160(int a1, int a2, int a3)
{
  int (__cdecl *v3)(_DWORD *, int, int *, int, _DWORD, int); // eax
  int (__cdecl *v4)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD); // ecx
  int (__cdecl *v5)(_DWORD *, int, int *, int, _DWORD, int); // edx
  int (__cdecl *v6)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD); // ecx
  int result; // eax
  _DWORD *v8; // [esp+4h] [ebp+4h]

  result = *(_DWORD *)(a1 + 40);
  if ( result != 0 )
  {
    v8 = *(_DWORD **)(a1 + 40);
    if ( v8 != nullptr )
    {
      if ( *v8 != 0 && *(_DWORD *)(*v8 + 44) != 0 && a2 == 14 )
      {
        v3 = (int (__cdecl *)(_DWORD *, int, int *, int, _DWORD, int))v8[1];
        if ( v3 == nullptr && v8[2] == 0
          || ((v4 = (int (__cdecl *)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD))v8[2]) == nullptr
            ? (result = v3(v8, 6, &a3, 14, 0, 1))
            : (result = v4(v8, 6, &a3, 0, 14, 0, 1, 0)),
              result > 0) )
        {
          result = (*(int (__cdecl **)(_DWORD *, int, int))(*v8 + 44))(v8, 14, a3);
          v5 = (int (__cdecl *)(_DWORD *, int, int *, int, _DWORD, int))v8[1];
          if ( v5 != nullptr || v8[2] != 0 )
          {
            v6 = (int (__cdecl *)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD))v8[2];
            if ( v6 != nullptr )
              return v6(v8, 134, &a3, 0, 14, 0, result, 0);
            else
              return v5(v8, 134, &a3, 14, 0, result);
          }
        }
      }
      else
      {
        sub_100F7360(32, 131, 121, (int)"crypto\\bio\\bio_lib.c", 546);
        return -2;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
