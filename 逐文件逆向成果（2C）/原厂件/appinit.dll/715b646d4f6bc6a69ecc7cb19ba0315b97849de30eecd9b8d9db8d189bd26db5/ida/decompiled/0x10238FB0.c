WCHAR *__cdecl sub_10238FB0(LPCCH lpMultiByteStr)
{
  int v1; // eax
  int v2; // edi
  WCHAR *v3; // eax
  WCHAR *v4; // ebx

  if ( lpMultiByteStr == nullptr )
    return nullptr;
  v1 = MultiByteToWideChar(0, 0, lpMultiByteStr, -1, nullptr, 0);
  v2 = v1;
  if ( v1 <= 0 )
    return nullptr;
  v3 = (WCHAR *)malloc(2 * v1);
  v4 = v3;
  if ( v3 != nullptr )
    MultiByteToWideChar(0, 0, lpMultiByteStr, -1, v3, v2);
  return v4;
}
