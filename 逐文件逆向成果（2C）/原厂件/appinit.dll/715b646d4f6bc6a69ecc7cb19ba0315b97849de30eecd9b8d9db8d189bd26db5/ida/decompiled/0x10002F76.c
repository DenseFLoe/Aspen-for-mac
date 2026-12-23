int __cdecl sub_10002F76(LPCCH lpMultiByteStr, int AccessMode)
{
  int v2; // esi
  int v3; // ebx
  wchar_t *v4; // edi

  v2 = -1;
  v3 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v4 = (wchar_t *)malloc(2 * v3 + 2);
  if ( v4 != nullptr )
  {
    sub_1000305C(v4, 0, v3 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v4, v3) != 0 )
      v2 = _waccess(v4, AccessMode);
    free(v4);
  }
  return v2;
}
