int __cdecl sub_101485C0(_DWORD *a1, int a2, int a3)
{
  int v3; // edi
  int (__cdecl *v4)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, int); // eax
  int (__cdecl *v5)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, _DWORD, int, _DWORD); // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  bool v9; // cf
  int (__cdecl *v10)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, int); // edx
  int (__cdecl *v11)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, _DWORD, int, int *); // ebx

  v3 = a2;
  if ( a2 < 0 )
    v3 = 0;
  if ( v3 > a3 )
    v3 = a3;
  if ( v3 == 0 )
    return 1;
  while ( 1 )
  {
    --v3;
    a2 = 0;
    if ( a1 == nullptr || *a1 == 0 || *(_DWORD *)(*a1 + 24) == 0 )
      break;
    v4 = (int (__cdecl *)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, int))a1[1];
    if ( v4 != nullptr || a1[2] != 0 )
    {
      v5 = (int (__cdecl *)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, _DWORD, int, _DWORD))a1[2];
      v6 = v5 != nullptr ? v5(a1, 4, asc_102DD8D4, 0, 0, 0, 1, 0) : v4(a1, 4, asc_102DD8D4, 0, 0, 1);
      v7 = v6;
      if ( v6 <= 0 )
        goto LABEL_27;
    }
    if ( a1[4] == 0 )
    {
      sub_100F7360(32, 110, 120, (int)"crypto\\bio\\bio_lib.c", 404);
      return 0;
    }
    v8 = (*(int (__cdecl **)(_DWORD *, const wchar_t *))(*a1 + 24))(a1, asc_102DD8D4);
    v7 = v8;
    if ( v8 <= 0 )
    {
      v8 = a2;
    }
    else
    {
      v9 = __CFADD__(v8, a1[16]);
      a1[16] += v8;
      a2 = v8;
      a1[17] += (v8 >> 31) + v9;
      v7 = 1;
    }
    v10 = (int (__cdecl *)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, int))a1[1];
    if ( v10 != nullptr || a1[2] != 0 )
    {
      v11 = (int (__cdecl *)(_DWORD *, int, const wchar_t *, _DWORD, _DWORD, _DWORD, int, int *))a1[2];
      if ( v11 != nullptr )
      {
        v7 = v11(a1, 132, asc_102DD8D4, 0, 0, 0, v7, &a2);
LABEL_23:
        v8 = a2;
        goto LABEL_24;
      }
      if ( v7 > 0 )
      {
        if ( (unsigned int)v8 > 0x7FFFFFFF )
          return 0;
        v7 = v8;
      }
      v8 = v10(a1, 132, asc_102DD8D4, 0, 0, v7);
      v7 = v8;
      if ( v8 <= 0 )
        goto LABEL_23;
      a2 = v8;
      v7 = 1;
    }
LABEL_24:
    if ( v7 > 0 )
    {
      if ( (unsigned int)v8 > 0x7FFFFFFF )
      {
        sub_100F7360(32, 110, 102, (int)"crypto\\bio\\bio_lib.c", 422);
        return 0;
      }
      v7 = v8;
    }
LABEL_27:
    if ( v7 != 1 )
      return 0;
    if ( v3 == 0 )
      return 1;
  }
  sub_100F7360(32, 110, 121, (int)"crypto\\bio\\bio_lib.c", 393);
  return 0;
}
