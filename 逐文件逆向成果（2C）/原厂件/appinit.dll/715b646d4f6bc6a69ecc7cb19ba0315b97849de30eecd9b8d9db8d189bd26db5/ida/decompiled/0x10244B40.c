WCHAR *__cdecl sub_10244B40(LPCWCH lpWideCharStr, int a2)
{
  CHAR *v2; // esi
  void *v3; // edi
  int v4; // eax
  CHAR *v5; // esi
  int v6; // ebx
  WCHAR *v7; // edi
  size_t Size; // [esp+4h] [ebp-8h] BYREF
  void *Block; // [esp+8h] [ebp-4h] BYREF

  v2 = sub_1023A8D0(lpWideCharStr);
  if ( v2 == nullptr )
    return nullptr;
  v3 = (void *)sub_102538B0((int)v2, (int)&Size);
  memset(v2, 0, strlen(v2));
  free(v2);
  Block = nullptr;
  if ( v3 == nullptr )
    return nullptr;
  v4 = sub_10244E70(v3, Size, a2, &Block);
  v5 = (CHAR *)Block;
  v6 = v4;
  if ( Block != nullptr )
    *((_BYTE *)Block + v4) = 0;
  if ( Size != 0 )
    memset(v3, 0, Size);
  free(v3);
  if ( v5 == nullptr || v6 == 0 )
    return nullptr;
  v7 = sub_1023A870(v5);
  memset(v5, 0, strlen(v5));
  free(v5);
  return v7;
}
