int __cdecl sub_100A9050(char *a1, LPSTR lpMultiByteStr, int cbMultiByte)
{
  unsigned int v3; // eax
  int v4; // ebx
  size_t v5; // edi
  WCHAR *v7; // eax
  WCHAR *v8; // esi
  int v9; // [esp+0h] [ebp-4h]

  v9 = 0;
  if ( dword_10536414 == 0 )
    dword_10536414 = 1;
  if ( lpMultiByteStr == nullptr || a1 == nullptr || cbMultiByte == 0 )
    return -1;
  v3 = strlen(a1);
  v4 = v3 + 1;
  v5 = 2 * (v3 + 1);
  if ( v5 < v3 + 1 )
    return -1;
  v7 = (WCHAR *)malloc(2 * (v3 + 1));
  v8 = v7;
  if ( v7 == nullptr )
    return -1;
  memset(v7, 0, v5);
  if ( sub_100A8EF0(a1, v8, v4) == -1 )
    v9 = -1;
  HIBYTE(v8[v5 / 2 - 1]) = 0;
  if ( WideCharToMultiByte(0, 0x200u, v8, -1, lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
    v9 = -1;
  free(v8);
  return v9;
}
