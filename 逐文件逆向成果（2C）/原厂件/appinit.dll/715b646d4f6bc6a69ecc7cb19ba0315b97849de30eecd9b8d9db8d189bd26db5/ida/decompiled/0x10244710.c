WCHAR *__cdecl sub_10244710(LPCWCH lpWideCharStr, char *Block, int Count)
{
  _BYTE *v3; // eax
  signed int v4; // ecx
  int v5; // edi
  char *v6; // esi
  _BYTE *v7; // edx
  char v8; // al
  char v9; // al
  CHAR *v10; // esi
  void *v11; // edi
  void *v12; // eax
  CHAR *v13; // esi
  int v15; // [esp-Ch] [ebp-24h]
  int v16; // [esp+8h] [ebp-10h] BYREF
  size_t Size; // [esp+Ch] [ebp-Ch] BYREF
  LPCCH lpMultiByteStr; // [esp+10h] [ebp-8h] BYREF
  WCHAR *v19; // [esp+14h] [ebp-4h]
  void *Blocka; // [esp+24h] [ebp+Ch]
  void *Blockb; // [esp+24h] [ebp+Ch]

  v19 = nullptr;
  if ( Block != nullptr )
  {
    v3 = calloc(Count, 1u);
    v4 = 0;
    v5 = (int)v3;
    if ( Count > 0 )
    {
      v6 = (char *)(Block - v3);
      do
      {
        v7 = (_BYTE *)(v4 + v5);
        v8 = v6[v4 + v5];
        if ( (v4 & 1) != 0 )
          v9 = v8 - 53;
        else
          v9 = v8 ^ 0x1D;
        ++v4;
        *v7 = v9;
      }
      while ( v4 < Count );
    }
    v16 = v5;
    if ( v5 != 0 && lpWideCharStr != nullptr )
    {
      v19 = nullptr;
      v10 = sub_1023A8D0(lpWideCharStr);
      if ( v10 != nullptr )
      {
        Blocka = (void *)sub_102538B0((int)v10, (int)&Size);
        memset(v10, 0, strlen(v10));
        free(v10);
        lpMultiByteStr = nullptr;
        if ( Blocka != nullptr )
        {
          v15 = v5;
          v11 = Blocka;
          v12 = (void *)sub_10244E70(Blocka, Size, v15, &lpMultiByteStr);
          v13 = (CHAR *)lpMultiByteStr;
          Blockb = v12;
          if ( lpMultiByteStr != nullptr )
            lpMultiByteStr[(_DWORD)v12] = 0;
          if ( Size != 0 )
            memset(v11, 0, Size);
          free(v11);
          if ( v13 != nullptr && Blockb != nullptr )
          {
            v19 = sub_1023A870(v13);
            memset(v13, 0, strlen(v13));
            free(v13);
          }
        }
      }
    }
  }
  else
  {
    v16 = 0;
  }
  sub_1023EE40((void **)&v16, Count);
  return v19;
}
