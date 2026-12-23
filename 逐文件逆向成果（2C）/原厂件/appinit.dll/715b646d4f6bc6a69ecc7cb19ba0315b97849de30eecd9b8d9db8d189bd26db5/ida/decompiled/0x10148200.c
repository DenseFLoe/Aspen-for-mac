int __cdecl sub_10148200(_DWORD *a1, int a2, int a3, int a4)
{
  int result; // eax
  int (__cdecl *v5)(_DWORD *, int, int, int, int, int); // eax
  int (__cdecl *v6)(_DWORD *, int, int, _DWORD, int, int, int, _DWORD); // ecx
  int (__cdecl *v7)(_DWORD *, int, int, int, int, int); // edx
  int (__cdecl *v8)(_DWORD *, int, int, _DWORD, int, int, int, _DWORD); // ecx

  if ( a1 == nullptr )
    return 0;
  if ( *a1 != 0 && *(_DWORD *)(*a1 + 32) != 0 )
  {
    v5 = (int (__cdecl *)(_DWORD *, int, int, int, int, int))a1[1];
    if ( v5 == nullptr && a1[2] == 0
      || ((v6 = (int (__cdecl *)(_DWORD *, int, int, _DWORD, int, int, int, _DWORD))a1[2]) == nullptr
        ? (result = v5(a1, 6, a4, a2, a3, 1))
        : (result = v6(a1, 6, a4, 0, a2, a3, 1, 0)),
          result > 0) )
    {
      result = (*(int (__cdecl **)(_DWORD *, int, int, int))(*a1 + 32))(a1, a2, a3, a4);
      v7 = (int (__cdecl *)(_DWORD *, int, int, int, int, int))a1[1];
      if ( v7 != nullptr || a1[2] != 0 )
      {
        v8 = (int (__cdecl *)(_DWORD *, int, int, _DWORD, int, int, int, _DWORD))a1[2];
        if ( v8 != nullptr )
          return v8(a1, 134, a4, 0, a2, a3, result, 0);
        else
          return v7(a1, 134, a4, a2, a3, result);
      }
    }
  }
  else
  {
    sub_100F7360(32, 103, 121, (int)"crypto\\bio\\bio_lib.c", 518);
    return -2;
  }
  return result;
}
