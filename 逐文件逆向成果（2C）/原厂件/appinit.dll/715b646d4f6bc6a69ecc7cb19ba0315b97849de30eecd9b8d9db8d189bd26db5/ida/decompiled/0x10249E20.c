int __cdecl sub_10249E20(int a1, const unsigned __int16 *a2)
{
  void *v2; // ebx
  unsigned __int16 *v3; // eax
  unsigned __int16 *v4; // esi
  char *v5; // ecx
  __int16 v6; // ax
  int v7; // ecx
  WCHAR *v8; // edi
  unsigned __int16 *v9; // eax
  char *v10; // ecx
  __int16 v11; // ax
  int v12; // eax
  void *v13; // esi
  void *v14; // eax
  size_t v15; // eax
  WCHAR *v16; // ecx
  __int16 v17; // ax
  void *v18; // esi
  void *v19; // eax
  _DWORD v21[8]; // [esp-20h] [ebp-60h]
  char v22[32]; // [esp+Ch] [ebp-34h] BYREF
  unsigned int v23; // [esp+2Ch] [ebp-14h]
  size_t Size; // [esp+30h] [ebp-10h]
  void *Block; // [esp+34h] [ebp-Ch]
  int v26; // [esp+38h] [ebp-8h]
  void *Src; // [esp+3Ch] [ebp-4h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aZ_2);
  v26 = 0;
  v2 = nullptr;
  Block = nullptr;
  Src = nullptr;
  Size = 0;
  qmemcpy(v21, (const void *)sub_1024D940(v22), sizeof(v21));
  v3 = (unsigned __int16 *)sub_10252A60(v21[0], v21[1], v21[2], v21[3], v21[4], v21[5], v21[6]);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v5 = (char *)v3;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    v7 = (v5 - (char *)(v4 + 1)) >> 1;
  }
  else
  {
    v7 = 0;
  }
  v23 = wcslen(a2) + v7;
  v8 = (WCHAR *)malloc(2 * v23 + 204);
  if ( v8 != nullptr )
  {
    v9 = v4;
    if ( v4 == nullptr )
      v9 = word_103CAAF4;
    sub_1023B310((int)v8, v23 + 102, a16cELiTc4CjtiU_0, v9, a2);
  }
  if ( v4 != nullptr )
  {
    v10 = (char *)v4;
    do
    {
      v11 = *(_WORD *)v10;
      v10 += 2;
    }
    while ( v11 != 0 );
    memset(v4, 0, 2 * ((v10 - (char *)(v4 + 1)) >> 1));
    free(v4);
  }
  if ( v8 != nullptr )
  {
    v12 = sub_1024AFF0(v8);
    v13 = (void *)v12;
    if ( v12 != 0 )
    {
      v14 = (void *)sub_1024C450(nullptr, nullptr, v12);
      Block = v14;
      if ( v14 != nullptr )
      {
        if ( a1 != 1 )
        {
          v2 = v14;
          goto LABEL_23;
        }
        v2 = (void *)sub_10253BE0(v14, strlen((const char *)v14));
        if ( v2 != nullptr )
        {
LABEL_23:
          v15 = sub_10245140(v2, strlen((const char *)v2), nullptr, &Src);
          Size = v15;
          if ( v15 != 0 )
            v26 = sub_10253BE0(Src, v15);
        }
      }
    }
    v16 = v8;
    do
      v17 = *v16++;
    while ( v17 != 0 );
    memset(v8, 0, 2 * (v16 - (v8 + 1)));
    free(v8);
    if ( v13 != nullptr )
    {
      memset(v13, 0, strlen((const char *)v13));
      free(v13);
    }
    v18 = Block;
    if ( Block != nullptr )
    {
      memset(Block, 0, strlen((const char *)Block));
      free(v18);
    }
  }
  if ( a1 == 1 && v2 != nullptr )
  {
    memset(v2, 0, strlen((const char *)v2));
    free(v2);
  }
  v19 = Src;
  if ( Src != nullptr )
  {
    if ( Size != 0 )
    {
      memset(Src, 0, Size);
      v19 = Src;
    }
    free(v19);
  }
  return v26;
}
