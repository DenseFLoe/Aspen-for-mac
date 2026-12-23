int __cdecl sub_1024AFF0(LPCWCH lpWideCharStr)
{
  int v1; // edi
  size_t v2; // ebx
  size_t v3; // esi
  CHAR *v4; // edi
  void *v5; // eax
  int v7; // [esp+Ch] [ebp-10h] BYREF
  int cbMultiByte; // [esp+10h] [ebp-Ch]
  int v9; // [esp+14h] [ebp-8h]
  void *Block; // [esp+18h] [ebp-4h] BYREF

  v1 = 0;
  v9 = 0;
  v2 = 0;
  Block = nullptr;
  v3 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, wcslen(lpWideCharStr), nullptr, 0, nullptr, nullptr);
  if ( v3 != -1 )
  {
    cbMultiByte = v3 + 1;
    v4 = (CHAR *)malloc(v3 + 1);
    if ( v4 != nullptr )
    {
      v3 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, wcslen(lpWideCharStr), v4, cbMultiByte, nullptr, nullptr);
      if ( v3 == -1 )
        goto LABEL_7;
    }
    v7 = (int)sub_10244580((int)dword_103D734C, Size);
    v2 = sub_10245140(v4, v3, (void *)v7, &Block);
    sub_1023EE40((void **)&v7, Size);
    if ( v2 != 0 )
      v9 = sub_10253BE0(Block, v2);
    if ( v4 != nullptr )
    {
LABEL_7:
      if ( v3 != 0 )
        memset(v4, 0, v3);
      free(v4);
    }
    v1 = v9;
  }
  v5 = Block;
  if ( Block != nullptr )
  {
    if ( v2 != 0 )
    {
      memset(Block, 0, v2);
      v5 = Block;
    }
    free(v5);
  }
  return v1;
}
