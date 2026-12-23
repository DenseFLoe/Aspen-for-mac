CHAR *__cdecl sub_1023A8D0(LPCWCH lpWideCharStr)
{
  signed int v1; // eax
  int v2; // ebx
  CHAR *v3; // eax
  CHAR *v4; // edi

  if ( lpWideCharStr == nullptr )
    return nullptr;
  v1 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, nullptr, 0, nullptr, nullptr);
  v2 = v1;
  if ( v1 <= 0 )
    return nullptr;
  v3 = (CHAR *)malloc(v1);
  v4 = v3;
  if ( v3 != nullptr )
    WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, v3, v2, nullptr, nullptr);
  return v4;
}
