char **__fastcall sub_101F57B0(char **a1, const char **a2)
{
  int v3; // edi
  unsigned int v4; // eax
  char *v6; // esi
  int cchWideChar; // [esp+14h] [ebp-14h]
  const CHAR *lpMultiByteStr; // [esp+18h] [ebp-10h]

  lpMultiByteStr = *a2;
  v3 = strlen(*a2);
  v4 = MultiByteToWideChar(0xFDE9u, 0, *a2, v3, nullptr, 0);
  cchWideChar = v4;
  if ( v4 != 0 )
  {
    v6 = sub_101F21B0(v4);
    MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, v3, *((LPWSTR *)v6 + 4), cchWideChar);
    *a1 = v6;
  }
  else
  {
    *a1 = nullptr;
    *a1 = nullptr;
  }
  return a1;
}
