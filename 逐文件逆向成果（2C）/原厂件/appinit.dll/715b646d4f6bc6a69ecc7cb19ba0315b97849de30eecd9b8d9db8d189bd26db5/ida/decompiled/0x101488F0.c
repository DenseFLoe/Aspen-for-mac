int __cdecl sub_101488F0(_DWORD *a1, int a2)
{
  int (__cdecl *v2)(_DWORD *, int, int, _DWORD, _DWORD, int); // eax
  int (__cdecl *v3)(_DWORD *, int, int, _DWORD, _DWORD, _DWORD, int, _DWORD); // ecx
  int result; // eax
  int v5; // eax
  int v6; // ecx
  bool v7; // cf
  int (__cdecl *v8)(_DWORD *, int, int, _DWORD, _DWORD, int); // edx
  int (__cdecl *v9)(_DWORD *, int, int, _DWORD, _DWORD, _DWORD, int, int *); // ebx
  int v10; // [esp+4h] [ebp-4h] BYREF

  v10 = 0;
  if ( a1 == nullptr || *a1 == 0 || *(_DWORD *)(*a1 + 24) == 0 )
  {
    sub_100F7360(32, 110, 121, (int)"crypto\\bio\\bio_lib.c", 393);
    return -2;
  }
  v2 = (int (__cdecl *)(_DWORD *, int, int, _DWORD, _DWORD, int))a1[1];
  if ( v2 == nullptr && a1[2] == 0
    || ((v3 = (int (__cdecl *)(_DWORD *, int, int, _DWORD, _DWORD, _DWORD, int, _DWORD))a1[2]) == nullptr
      ? (result = v2(a1, 4, a2, 0, 0, 1))
      : (result = v3(a1, 4, a2, 0, 0, 0, 1, 0)),
        result > 0) )
  {
    if ( a1[4] == 0 )
    {
      sub_100F7360(32, 110, 120, (int)"crypto\\bio\\bio_lib.c", 404);
      return -2;
    }
    v5 = (*(int (__cdecl **)(_DWORD *, int))(*a1 + 24))(a1, a2);
    v6 = v5;
    if ( v5 <= 0 )
    {
      v5 = v10;
    }
    else
    {
      v7 = __CFADD__(v5, a1[16]);
      a1[16] += v5;
      v10 = v5;
      a1[17] += (v5 >> 31) + v7;
      v6 = 1;
    }
    v8 = (int (__cdecl *)(_DWORD *, int, int, _DWORD, _DWORD, int))a1[1];
    if ( v8 != nullptr || a1[2] != 0 )
    {
      v9 = (int (__cdecl *)(_DWORD *, int, int, _DWORD, _DWORD, _DWORD, int, int *))a1[2];
      if ( v9 != nullptr )
      {
        v6 = v9(a1, 132, a2, 0, 0, 0, v6, &v10);
      }
      else
      {
        if ( v6 > 0 )
          v6 = v5;
        v5 = v8(a1, 132, a2, 0, 0, v6);
        v6 = v5;
        if ( v5 > 0 )
        {
          v10 = v5;
          v6 = 1;
          goto LABEL_21;
        }
      }
      v5 = v10;
    }
LABEL_21:
    if ( v6 > 0 )
    {
      if ( (unsigned int)v5 > 0x7FFFFFFF )
      {
        sub_100F7360(32, 110, 102, (int)"crypto\\bio\\bio_lib.c", 422);
        return -1;
      }
      return v5;
    }
    return v6;
  }
  return result;
}
