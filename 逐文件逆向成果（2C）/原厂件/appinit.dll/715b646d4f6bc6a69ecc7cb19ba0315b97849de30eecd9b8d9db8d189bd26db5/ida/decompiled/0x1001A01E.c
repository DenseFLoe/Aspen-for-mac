int __cdecl sub_1001A01E(LPCCH lpMultiByteStr, LPCCH a2)
{
  int v2; // esi
  int v3; // ebx
  wchar_t *v4; // edi
  wchar_t *v5; // eax
  wchar_t *v6; // ebx
  size_t cchWideChar; // [esp+10h] [ebp-4h]

  v2 = -1;
  v3 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v4 = (wchar_t *)malloc(2 * v3 + 2);
  if ( v4 != nullptr )
  {
    wmemset(v4, 0, v3 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v4, v3) != 0
      && (cchWideChar = MultiByteToWideChar(0xFDE9u, 0, a2, -1, nullptr, 0),
          v5 = (wchar_t *)malloc(2 * cchWideChar + 2),
          v6 = v5,
          v5 != nullptr) )
    {
      wmemset(v5, 0, cchWideChar);
      if ( MultiByteToWideChar(0xFDE9u, 0, a2, -1, v6, cchWideChar) != 0 )
        v2 = _wrename(v4, v6);
      free(v4);
      free(v6);
    }
    else
    {
      free(v4);
    }
  }
  return v2;
}
