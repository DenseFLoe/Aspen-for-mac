int __cdecl sub_101D3E50(int a1)
{
  HMODULE *v2; // eax
  HMODULE *v3; // edi

  if ( a1 != 0 )
  {
    if ( sub_10147B80(*(_DWORD *)(a1 + 4)) >= 1 )
    {
      v2 = (HMODULE *)sub_10147B90(*(int **)(a1 + 4));
      v3 = v2;
      if ( v2 != nullptr )
      {
        if ( FreeLibrary(*v2) )
        {
          sub_100F4610(v3);
          return 1;
        }
        else
        {
          sub_100F7360(37, 121, 107, (int)"crypto\\dso\\dso_win32.c", 148);
          sub_10147C10(*(int **)(a1 + 4), (int)v3);
          return 0;
        }
      }
      else
      {
        sub_100F7360(37, 121, 104, (int)"crypto\\dso\\dso_win32.c", 144);
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    sub_100F7360(37, 121, 67, (int)"crypto\\dso\\dso_win32.c", 137);
    return 0;
  }
}
