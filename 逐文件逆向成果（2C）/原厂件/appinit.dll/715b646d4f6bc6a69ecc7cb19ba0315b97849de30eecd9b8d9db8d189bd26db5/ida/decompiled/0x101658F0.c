int __cdecl sub_101658F0(_DWORD *a1, _DWORD *a2, int a3, unsigned int a4, int a5, int a6, void **a7)
{
  int v8; // edx
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // ecx
  int v12; // ecx
  void **v13; // ecx
  void **v14; // edi
  int (__cdecl *v15)(_DWORD *, _DWORD *, int, unsigned int, int, int, void **); // eax
  int v16; // eax
  int v17; // esi

  if ( a3 == 0 && a4 == 0 )
    return sub_101657F0((int)a1, a2);
  if ( *a1 != *a2 || (v8 = a1[4]) != 0 && (v9 = a2[1]) != 0 && v8 != v9 )
  {
    sub_100F7360(16, 290, 101, (int)"crypto\\ec\\ec_lib.c", 926);
    return 0;
  }
  else
  {
    v10 = 0;
    if ( a4 != 0 )
    {
      while ( 1 )
      {
        v11 = *(_DWORD **)(a5 + 4 * v10);
        if ( *a1 != *v11 )
          break;
        if ( v8 != 0 )
        {
          v12 = v11[1];
          if ( v12 != 0 && v8 != v12 )
            break;
        }
        if ( ++v10 >= a4 )
          goto LABEL_14;
      }
      sub_100F7360(16, 290, 101, (int)"crypto\\ec\\ec_lib.c", 931);
      return 0;
    }
LABEL_14:
    v13 = a7;
    if ( a7 != nullptr )
    {
      v14 = nullptr;
    }
    else
    {
      v14 = (void **)sub_10163F40();
      v13 = v14;
      if ( v14 == nullptr )
      {
        sub_100F7360(16, 290, 68, (int)"crypto\\ec\\ec_lib.c", 937);
        return 0;
      }
    }
    v15 = *(int (__cdecl **)(_DWORD *, _DWORD *, int, unsigned int, int, int, void **))(*a1 + 124);
    if ( v15 != nullptr )
      v16 = v15(a1, a2, a3, a4, a5, a6, v13);
    else
      v16 = sub_101911D0(a1, a2, a3, a4, a5, a6, v13);
    v17 = v16;
    sub_10163E20(v14);
    return v17;
  }
}
