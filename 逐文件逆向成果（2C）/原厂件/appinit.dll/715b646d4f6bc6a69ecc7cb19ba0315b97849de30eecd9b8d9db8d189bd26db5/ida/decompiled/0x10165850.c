int __cdecl sub_10165850(_DWORD *a1, unsigned int a2, int a3, int a4)
{
  int v5; // ebx
  int v7; // eax
  _DWORD *v8; // ecx
  int v9; // edx
  int v10; // ecx
  int (__cdecl *v11)(_DWORD *, unsigned int, int, int); // [esp+Ch] [ebp+4h]

  v5 = *a1;
  v11 = *(int (__cdecl **)(_DWORD *, unsigned int, int, int))(*a1 + 120);
  if ( v11 != nullptr )
  {
    v7 = 0;
    if ( a2 != 0 )
    {
      while ( 1 )
      {
        v8 = *(_DWORD **)(a3 + 4 * v7);
        if ( v5 != *v8 )
          break;
        v9 = a1[4];
        if ( v9 != 0 )
        {
          v10 = v8[1];
          if ( v10 != 0 && v9 != v10 )
            break;
        }
        if ( ++v7 >= a2 )
          return v11(a1, a2, a3, a4);
      }
      sub_100F7360(16, 136, 101, (int)"crypto\\ec\\ec_lib.c", 900);
      return 0;
    }
    else
    {
      return v11(a1, a2, a3, a4);
    }
  }
  else
  {
    sub_100F7360(16, 136, 66, (int)"crypto\\ec\\ec_lib.c", 895);
    return 0;
  }
}
