int __cdecl sub_101D30B0(LPCCH lpMultiByteStr, _DWORD *cchWideChar)
{
  _DWORD *v2; // ebx
  const char *v3; // edi
  unsigned int v4; // esi
  size_t v5; // ebx
  char *v6; // eax
  char *v7; // esi
  int v8; // edi

  v2 = cchWideChar;
  v3 = (const char *)sub_101D7990((int)cchWideChar, lpMultiByteStr);
  if ( v3 == nullptr )
    goto LABEL_15;
  while ( 1 )
  {
    v4 = strlen(v3);
    if ( (v4 <= 5 || _stricmp(&v3[v4 - 5], ".conf") != 0) && (v4 <= 4 || _stricmp(&v3[v4 - 4], ".cnf") != 0) )
      goto LABEL_11;
    v5 = strlen(lpMultiByteStr) + v4 + 2;
    v6 = (char *)sub_100F4840(v5);
    v7 = v6;
    if ( v6 == nullptr )
      break;
    if ( *v6 == 0 )
    {
      sub_10152EA0(v6, lpMultiByteStr, v5);
      sub_10152E40(v7, "/", v5);
    }
    sub_10152E40(v7, v3, v5);
    v8 = sub_101F47F0();
    sub_100F4610(v7);
    if ( v8 != 0 )
      return v8;
    v2 = cchWideChar;
LABEL_11:
    v3 = (const char *)sub_101D7990((int)v2, lpMultiByteStr);
    if ( v3 == nullptr )
      goto LABEL_15;
  }
  sub_100F7360(14, 107, 65, (int)"crypto\\conf\\conf_def.c", 722);
  v2 = cchWideChar;
LABEL_15:
  sub_101D7940(v2);
  *v2 = 0;
  return 0;
}
