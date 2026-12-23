int __cdecl sub_10165150(_DWORD *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v4; // eax
  int (__cdecl *v5)(_DWORD *, _DWORD *, _DWORD *, int); // ebx
  int v7; // ecx
  int v8; // edi
  int v9; // eax

  v4 = *a1;
  v5 = *(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD *, int))(*a1 + 112);
  if ( v5 != nullptr )
  {
    if ( v4 != *a2
      || (v7 = a1[4]) != 0 && (v8 = a2[1]) != 0 && v7 != v8
      || v4 != *a3
      || v7 != 0 && (v9 = a3[1]) != 0 && v7 != v9 )
    {
      sub_100F7360(16, 113, 101, (int)"crypto\\ec\\ec_lib.c", 870);
      return -1;
    }
    else
    {
      return v5(a1, a2, a3, a4);
    }
  }
  else
  {
    sub_100F7360(16, 113, 66, (int)"crypto\\ec\\ec_lib.c", 866);
    return -1;
  }
}
