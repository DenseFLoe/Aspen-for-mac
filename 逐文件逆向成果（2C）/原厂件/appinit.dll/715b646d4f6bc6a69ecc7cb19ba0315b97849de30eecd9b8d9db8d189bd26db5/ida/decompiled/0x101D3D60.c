int __cdecl sub_101D3D60(int a1)
{
  void *v1; // ebx
  HMODULE LibraryA; // edi
  const CHAR *v3; // eax
  CHAR *v4; // esi
  _DWORD *v5; // eax

  v1 = nullptr;
  LibraryA = nullptr;
  v3 = sub_101A4610(a1, nullptr);
  v4 = (CHAR *)v3;
  if ( v3 != nullptr )
  {
    LibraryA = LoadLibraryA(v3);
    if ( LibraryA != nullptr )
    {
      v5 = sub_100F45E0(4);
      v1 = v5;
      if ( v5 != nullptr )
      {
        *v5 = LibraryA;
        if ( sub_10147C10(*(int **)(a1 + 4), (int)v5) != 0 )
        {
          *(_DWORD *)(a1 + 32) = v4;
          return 1;
        }
        sub_100F7360(37, 120, 105, (int)"crypto\\dso\\dso_win32.c", 118);
      }
      else
      {
        sub_100F7360(37, 120, 65, (int)"crypto\\dso\\dso_win32.c", 113);
      }
    }
    else
    {
      sub_100F7360(37, 120, 103, (int)"crypto\\dso\\dso_win32.c", 107);
      sub_100F6B60(3, "filename(", v4, ")");
    }
  }
  else
  {
    sub_100F7360(37, 120, 111, (int)"crypto\\dso\\dso_win32.c", 102);
  }
  sub_100F4610(v4);
  sub_100F4610(v1);
  if ( LibraryA != nullptr )
    FreeLibrary(LibraryA);
  return 0;
}
