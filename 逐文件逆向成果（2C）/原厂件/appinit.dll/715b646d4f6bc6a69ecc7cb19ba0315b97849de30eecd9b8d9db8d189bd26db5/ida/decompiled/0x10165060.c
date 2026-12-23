int __cdecl sub_10165060(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  int v5; // ecx
  int (__cdecl *v6)(_DWORD *, _DWORD *, _DWORD *, _DWORD *, int); // ebp
  int v8; // eax
  int v9; // edi
  int v10; // edi
  int v11; // ecx

  v5 = *a1;
  v6 = *(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD *, _DWORD *, int))(*a1 + 92);
  if ( v6 != nullptr )
  {
    if ( v5 != *a2
      || (v8 = a1[4]) != 0 && (v9 = a2[1]) != 0 && v8 != v9
      || v5 != *a3
      || v8 != 0 && (v10 = a3[1]) != 0 && v8 != v10
      || v5 != *a4
      || v8 != 0 && (v11 = a4[1]) != 0 && v8 != v11 )
    {
      sub_100F7360(16, 112, 101, (int)"crypto\\ec\\ec_lib.c", 794);
      return 0;
    }
    else
    {
      return v6(a1, a2, a3, a4, a5);
    }
  }
  else
  {
    sub_100F7360(16, 112, 66, (int)"crypto\\ec\\ec_lib.c", 789);
    return 0;
  }
}
