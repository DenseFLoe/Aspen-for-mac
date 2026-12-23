FARPROC __cdecl sub_101D3F10(int a1, LPCSTR lpProcName)
{
  FARPROC result; // eax
  int v3; // eax
  HMODULE *v4; // eax

  if ( a1 != 0 && lpProcName != nullptr )
  {
    if ( sub_10147B80(*(_DWORD *)(a1 + 4)) >= 1 )
    {
      v3 = sub_10147B80(*(_DWORD *)(a1 + 4));
      v4 = (HMODULE *)sub_10147D40(*(int **)(a1 + 4), v3 - 1);
      if ( v4 != nullptr )
      {
        result = GetProcAddress(*v4, lpProcName);
        if ( result == nullptr )
        {
          sub_100F7360(37, 101, 106, (int)"crypto\\dso\\dso_win32.c", 183);
          sub_100F6B60(3, "symname(", lpProcName, ")");
          return nullptr;
        }
      }
      else
      {
        sub_100F7360(37, 101, 104, (int)"crypto\\dso\\dso_win32.c", 178);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(37, 101, 105, (int)"crypto\\dso\\dso_win32.c", 173);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(37, 101, 67, (int)"crypto\\dso\\dso_win32.c", 169);
    return nullptr;
  }
  return result;
}
