int __cdecl sub_10013977(char *Str, WCHAR *lpWideCharStr, int cbMultiByte)
{
  size_t v4; // ebp
  int v5; // eax
  int v6; // esi
  WCHAR *lpWideCharStra; // [esp+14h] [ebp+8h]

  if ( lpWideCharStr == nullptr )
    return -1;
  if ( cbMultiByte == 0 )
    return -1;
  memset(lpWideCharStr, 0, cbMultiByte);
  if ( Str == nullptr )
    return -1;
  v4 = strlen(Str) + 1;
  v5 = sub_10014645(2 * v4);
  lpWideCharStra = (WCHAR *)v5;
  if ( v5 == 0 )
    return -1;
  v6 = 0;
  if ( sub_10013A62(Str, v5, v4) == -1 )
    v6 = -1;
  if ( WideCharToMultiByte(0, 0x200u, lpWideCharStra, -1, (LPSTR)lpWideCharStr, cbMultiByte, nullptr, nullptr) == 0 )
    v6 = -1;
  free(lpWideCharStra);
  return v6;
}
