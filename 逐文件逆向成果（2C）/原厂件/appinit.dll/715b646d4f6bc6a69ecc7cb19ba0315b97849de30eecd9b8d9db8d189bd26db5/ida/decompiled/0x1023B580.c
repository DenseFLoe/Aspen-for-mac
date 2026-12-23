WCHAR *sub_1023B580()
{
  unsigned int v0; // ecx
  unsigned int v1; // edx
  WCHAR *v2; // ebx
  LPCWCH v3; // edx
  LPCWCH v4; // esi
  __int16 v5; // ax
  unsigned int v6; // edx
  WCHAR *v7; // edi
  WCHAR v8; // ax
  char *v9; // edx
  char *v10; // esi
  __int16 v11; // ax
  unsigned int v12; // edx
  WCHAR *v13; // edi
  WCHAR v14; // ax
  CHAR *v15; // eax
  WCHAR *v16; // ecx
  char *v17; // esi
  __int16 v18; // ax
  size_t v19; // edi
  CHAR *v20; // esi
  WCHAR *v22; // [esp+0h] [ebp-8h]
  void *Block; // [esp+4h] [ebp-4h] BYREF

  v22 = nullptr;
  if ( dword_103D733C != nullptr )
    v0 = wcslen(dword_103D733C);
  else
    v0 = 0;
  if ( dword_103D7340 != nullptr )
    v1 = wcslen((const unsigned __int16 *)dword_103D7340);
  else
    v1 = 0;
  if ( v1 + v0 != 0 )
  {
    v2 = (WCHAR *)calloc(v1 + v0 + 1, 2u);
    if ( v2 == nullptr )
      return v22;
    if ( dword_103D733C != nullptr )
    {
      v3 = dword_103D733C;
      v4 = dword_103D733C;
      do
        v5 = *v3++;
      while ( v5 != 0 );
      v6 = (char *)v3 - (char *)dword_103D733C;
      v7 = v2 - 1;
      do
      {
        v8 = v7[1];
        ++v7;
      }
      while ( v8 != 0 );
      qmemcpy(v7, dword_103D733C, 4 * (v6 >> 2));
      qmemcpy(&v7[2 * (v6 >> 2)], &v4[2 * (v6 >> 2)], v6 & 3);
    }
    if ( dword_103D7340 != nullptr )
    {
      v9 = (char *)dword_103D7340;
      v10 = (char *)dword_103D7340;
      do
      {
        v11 = *(_WORD *)v9;
        v9 += 2;
      }
      while ( v11 != 0 );
      v12 = v9 - (_BYTE *)dword_103D7340;
      v13 = v2 - 1;
      do
      {
        v14 = v13[1];
        ++v13;
      }
      while ( v14 != 0 );
      qmemcpy(v13, dword_103D7340, 4 * (v12 >> 2));
      qmemcpy(&v13[2 * (v12 >> 2)], &v10[4 * (v12 >> 2)], v12 & 3);
    }
    v15 = sub_1023A8D0(v2);
    v16 = v2;
    v17 = v15;
    do
      v18 = *v16++;
    while ( v18 != 0 );
    memset(v2, 0, 2 * (v16 - (v2 + 1)));
    free(v2);
    if ( v17 != nullptr )
    {
      Block = nullptr;
      v19 = sub_102537D0(v17, strlen(v17), &Block);
      memset(v17, 0, strlen(v17));
      free(v17);
      if ( v19 != 0 )
      {
        v20 = (CHAR *)sub_10253BE0(Block, v19);
        if ( Block != nullptr )
        {
          memset(Block, 0, v19);
          free(Block);
          Block = nullptr;
        }
        if ( v20 != nullptr )
        {
          v22 = sub_1023A870(v20);
          memset(v20, 0, strlen(v20));
          free(v20);
        }
        return v22;
      }
    }
  }
  return nullptr;
}
