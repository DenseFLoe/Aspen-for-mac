int __cdecl sub_1001A35B(LPCCH lpMultiByteStr)
{
  int v1; // esi
  int v2; // ebx
  wchar_t *v3; // edi

  v1 = -1;
  v2 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v3 = (wchar_t *)malloc(2 * v2 + 2);
  if ( v3 != nullptr )
  {
    wmemset(v3, 0, v2 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v3, v2) != 0 )
      v1 = DeleteFileW(v3);
    free(v3);
  }
  return v1;
}
