WCHAR *__cdecl sub_10245630(LPCWCH lpWideCharStr)
{
  CHAR *v1; // ebx
  size_t v2; // edi
  CHAR *v3; // esi
  WCHAR *v4; // edi
  void *Block; // [esp+Ch] [ebp-4h] BYREF

  Block = nullptr;
  v1 = sub_1023A8D0(lpWideCharStr);
  v2 = sub_102537D0(v1, wcslen(lpWideCharStr), &Block);
  if ( v1 != nullptr )
  {
    memset(v1, 0, strlen(v1));
    free(v1);
  }
  if ( v2 == 0 )
    return nullptr;
  v3 = (CHAR *)sub_10253BE0(Block, v2);
  if ( Block != nullptr )
  {
    memset(Block, 0, v2);
    free(Block);
    Block = nullptr;
  }
  v4 = sub_1023A870(v3);
  if ( v3 != nullptr )
  {
    memset(v3, 0, strlen(v3));
    free(v3);
  }
  return v4;
}
