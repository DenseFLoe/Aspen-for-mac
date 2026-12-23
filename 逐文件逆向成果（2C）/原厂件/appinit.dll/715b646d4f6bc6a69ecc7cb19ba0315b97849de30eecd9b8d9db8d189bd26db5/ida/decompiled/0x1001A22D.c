int __cdecl sub_1001A22D(LPCCH lpMultiByteStr, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  int DirectoryW; // esi
  int v3; // ebx
  wchar_t *v4; // edi

  DirectoryW = -1;
  v3 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v4 = (wchar_t *)malloc(2 * v3 + 2);
  if ( v4 != nullptr )
  {
    wmemset(v4, 0, v3 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v4, v3) != 0 )
      DirectoryW = CreateDirectoryW(v4, lpSecurityAttributes);
    free(v4);
  }
  return DirectoryW;
}
