int __cdecl sub_101A6830(int a1, const char *a2, char **a3)
{
  _BYTE *v3; // esi
  BOOL v4; // eax
  const char *v5; // ebx
  size_t v6; // esi
  char *v7; // eax

  v3 = *(_BYTE **)(a1 + 20);
  if ( *v3 != 0 )
    v3 = (_BYTE *)(*(_DWORD *)(a1 + 20) + strlen(*(const char **)(a1 + 20)) - 1);
  v4 = *v3 == 92 || *v3 == 47;
  v5 = Default;
  if ( !v4 )
    v5 = "/";
  v6 = strlen(*(const char **)(a1 + 20)) + strlen(v5) + strlen(a2) + 1;
  v7 = (char *)sub_100F4840(v6);
  *a3 = v7;
  if ( v7 != nullptr )
  {
    sub_10152E40(v7, *(const char **)(a1 + 20), v6);
    sub_10152E40(*a3, v5, v6);
    sub_10152E40(*a3, a2, v6);
    return 1;
  }
  else
  {
    sub_100F7360(44, 126, 65, (int)"crypto\\store\\loader_file.c", 1172);
    return 0;
  }
}
