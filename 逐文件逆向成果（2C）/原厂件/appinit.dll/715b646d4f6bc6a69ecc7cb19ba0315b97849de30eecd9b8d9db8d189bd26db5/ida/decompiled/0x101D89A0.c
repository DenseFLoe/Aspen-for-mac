int __cdecl sub_101D89A0(int a1, int a2, int a3)
{
  _DWORD *v3; // esi
  int v4; // eax
  int (__cdecl *v5)(_DWORD *, int, int *, int, _DWORD, int); // eax
  int (__cdecl *v6)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD); // ecx
  int (__cdecl *v7)(_DWORD *, int, int *, int, _DWORD, int); // edx
  int (__cdecl *v8)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD); // ecx
  int result; // eax
  _DWORD *v10; // [esp+4h] [ebp+4h]

  result = sub_10148890(a1);
  if ( result != 0 )
  {
    v10 = (_DWORD *)result;
    v3 = (_DWORD *)result;
    v4 = *(_DWORD *)result;
    if ( *v10 != 0 && *(_DWORD *)(v4 + 44) != 0 && a2 == 14 )
    {
      v5 = (int (__cdecl *)(_DWORD *, int, int *, int, _DWORD, int))v10[1];
      if ( v5 == nullptr && v10[2] == 0
        || ((v6 = (int (__cdecl *)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD))v10[2]) == nullptr
          ? (result = v5(v10, 6, &a3, 14, 0, 1))
          : (result = v6(v10, 6, &a3, 0, 14, 0, 1, 0)),
            result > 0) )
      {
        result = (*(int (__cdecl **)(_DWORD *, int, int))(*v3 + 44))(v3, 14, a3);
        v7 = (int (__cdecl *)(_DWORD *, int, int *, int, _DWORD, int))v3[1];
        if ( v7 != nullptr || v3[2] != 0 )
        {
          v8 = (int (__cdecl *)(_DWORD *, int, int *, _DWORD, int, _DWORD, int, _DWORD))v3[2];
          if ( v8 != nullptr )
            return v8(v3, 134, &a3, 0, 14, 0, result, 0);
          else
            return v7(v3, 134, &a3, 14, 0, result);
        }
      }
    }
    else
    {
      sub_100F7360(32, 131, 121, (int)"crypto\\bio\\bio_lib.c", 546);
      return -2;
    }
  }
  return result;
}
