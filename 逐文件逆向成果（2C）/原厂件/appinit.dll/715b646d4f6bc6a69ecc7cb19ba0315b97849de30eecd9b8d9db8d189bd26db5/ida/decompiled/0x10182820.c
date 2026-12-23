BOOL __cdecl sub_10182820(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int (__cdecl *v10)(_DWORD *, int *, _DWORD, _DWORD, _DWORD, int); // eax
  __int64 v11; // rax
  void (__cdecl *v12)(_DWORD *, int, unsigned int); // ecx
  int v13; // [esp+8h] [ebp-4h] BYREF

  v4 = a1[25];
  v5 = 0;
  v13 = 0;
  if ( v4 == 2 )
  {
    sub_100F7360(36, 110, 114, (int)"crypto\\rand\\drbg_lib.c", 415);
    return false;
  }
  if ( v4 == 0 )
  {
    sub_100F7360(36, 110, 115, (int)"crypto\\rand\\drbg_lib.c", 419);
    return false;
  }
  if ( a2 != 0 )
  {
    v7 = a3;
    if ( a3 > a1[15] )
    {
      sub_100F7360(36, 110, 102, (int)"crypto\\rand\\drbg_lib.c", 426);
      return false;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = a1[22];
  a1[25] = 2;
  a1[23] = v8;
  if ( v8 != 0 )
  {
    v9 = v8 + 1;
    if ( v8 == -1 )
      v9 = 1;
    a1[23] = v9;
  }
  v10 = (int (__cdecl *)(_DWORD *, int *, _DWORD, _DWORD, _DWORD, int))a1[61];
  if ( v10 != nullptr )
    v5 = v10(a1, &v13, a1[8], a1[10], a1[11], a4);
  if ( v5 < a1[10] || v5 > a1[11] )
  {
    sub_100F7360(36, 110, 110, (int)"crypto\\rand\\drbg_lib.c", 446);
  }
  else if ( (*(int (__cdecl **)(_DWORD *, int, unsigned int, int, unsigned int))(a1[60] + 4))(a1, v13, v5, a2, v7) != 0 )
  {
    a1[25] = 1;
    a1[16] = 1;
    v11 = unknown_libname_169(0);
    a1[18] = v11;
    LODWORD(v11) = a1[23];
    a1[19] = HIDWORD(v11);
    a1[22] = v11;
  }
  if ( v13 != 0 )
  {
    v12 = (void (__cdecl *)(_DWORD *, int, unsigned int))a1[62];
    if ( v12 != nullptr )
      v12(a1, v13, v5);
  }
  return a1[25] == 1;
}
