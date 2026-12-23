int __cdecl sub_10013612(LPCCH lpMultiByteStr, _BYTE *cchWideChar, size_t Size)
{
  int v4; // esi
  WCHAR *v5; // eax
  wchar_t *Block; // [esp+Ch] [ebp-4h]
  size_t cchWideChara; // [esp+18h] [ebp+8h]

  v4 = 0;
  if ( cchWideChar == nullptr )
    return -1;
  if ( Size == 0 )
    return -1;
  memset(cchWideChar, 0, Size);
  if ( lpMultiByteStr == nullptr )
    return -1;
  cchWideChara = strlen(lpMultiByteStr) + 1;
  v5 = (WCHAR *)sub_10014645(2 * cchWideChara);
  Block = v5;
  if ( v5 == nullptr )
    return -1;
  if ( MultiByteToWideChar(0, 1u, lpMultiByteStr, -1, v5, cchWideChara) == 0 )
    v4 = -1;
  if ( sub_10002CF6(Block, cchWideChar, Size) == -1 )
    v4 = -1;
  free(Block);
  return v4;
}
