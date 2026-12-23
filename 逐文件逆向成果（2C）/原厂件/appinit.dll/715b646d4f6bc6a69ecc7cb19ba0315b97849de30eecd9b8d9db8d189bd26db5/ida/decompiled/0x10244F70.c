WCHAR *__cdecl sub_10244F70(LPCWCH lpWideCharStr, int a2)
{
  CHAR *v2; // eax
  CHAR *v3; // esi
  size_t v4; // ebx
  void *v5; // edi
  CHAR *v6; // esi
  WCHAR *v7; // edi
  void *Block; // [esp+4h] [ebp-4h] BYREF

  v2 = sub_1023A8D0(lpWideCharStr);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  Block = nullptr;
  v4 = sub_10245140(v2, strlen(v2) + 1, a2, (int)&Block);
  memset(v3, 0, strlen(v3));
  free(v3);
  v5 = Block;
  v6 = (CHAR *)sub_10253BE0(Block, v4);
  if ( v5 != nullptr )
  {
    if ( v4 != 0 )
      memset(v5, 0, v4);
    free(v5);
  }
  if ( v6 == nullptr )
    return nullptr;
  v7 = sub_1023A870(v6);
  memset(v6, 0, strlen(v6));
  free(v6);
  return v7;
}
