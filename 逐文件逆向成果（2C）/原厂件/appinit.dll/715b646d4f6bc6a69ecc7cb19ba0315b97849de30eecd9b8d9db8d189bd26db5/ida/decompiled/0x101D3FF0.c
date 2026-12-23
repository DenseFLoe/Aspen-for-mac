void *__cdecl sub_101D3FF0(int a1, char *Str)
{
  unsigned int v2; // esi
  int v3; // ebx
  int v4; // eax
  void *v5; // eax
  void *v6; // esi

  v2 = strlen(Str);
  if ( strstr(Str, "/") != nullptr || strstr(Str, "\\") != nullptr || strstr(Str, ":") != nullptr )
  {
    v3 = 0;
    v4 = v2 + 1;
  }
  else
  {
    v3 = 1;
    v4 = v2 + 5;
  }
  v5 = sub_100F45E0(v4);
  v6 = v5;
  if ( v5 != nullptr )
  {
    if ( v3 != 0 )
      sub_1020DAB0(v5, "%s.dll", Str);
    else
      sub_1020DAB0(v5, "%s", Str);
    return v6;
  }
  else
  {
    sub_100F7360(37, 125, 109, (int)"crypto\\dso\\dso_win32.c", 468);
    return nullptr;
  }
}
