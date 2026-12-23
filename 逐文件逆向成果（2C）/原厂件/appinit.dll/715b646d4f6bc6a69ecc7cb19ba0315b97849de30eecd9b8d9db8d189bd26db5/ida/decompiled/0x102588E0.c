_DWORD *__cdecl sub_102588E0(unsigned __int16 *Block)
{
  int v1; // edi
  const char *v2; // eax
  char *v3; // esi
  const char *v4; // ecx
  const char *v5; // edx
  __int16 v6; // ax
  int v7; // edi
  const unsigned __int16 *v8; // eax
  char *v9; // esi
  int v10; // eax
  char *v11; // ecx
  __int16 v12; // ax
  int v13; // eax
  char *v14; // ecx
  __int16 v15; // ax
  _DWORD *v16; // eax
  _DWORD *v17; // ebx
  int v18; // edi
  void **v19; // esi

  if ( (_BYTE)Block == 0 )
  {
    v1 = 0;
    Block = nullptr;
    v2 = sub_1023C380((const unsigned __int16 **)&Block);
    v3 = (char *)v2;
    if ( v2 != nullptr )
    {
      v4 = v2;
      v5 = v2 + 2;
      do
      {
        v6 = *(_WORD *)v4;
        v4 += 2;
      }
      while ( v6 != 0 );
      memset(v3, 0, 2 * ((v4 - v5) >> 1));
      free(v3);
    }
    if ( Block == nullptr )
      goto LABEL_24;
    v7 = wcscmp(Block, L"23486");
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    v1 = (unsigned int)v7 >> 31;
    memset(Block, 0, 2 * wcslen(Block));
    free(Block);
    Block = nullptr;
    if ( v1 == 0 )
    {
LABEL_24:
      v8 = (const unsigned __int16 *)sub_10255AF0("[hwxl", aFYZLgX_0, HKEY_LOCAL_MACHINE);
      v9 = (char *)v8;
      if ( v8 == nullptr )
        return nullptr;
      v10 = wcscmp(v8, L"Allow");
      if ( v10 != 0 )
        v10 = v10 < 0 ? -1 : 1;
      if ( v10 != 0 )
        goto LABEL_21;
      v11 = v9;
      do
      {
        v12 = *(_WORD *)v11;
        v11 += 2;
      }
      while ( v12 != 0 );
      memset(v9, 0, 2 * ((v11 - (v9 + 2)) >> 1));
      free(v9);
      v9 = (char *)sub_10255AF0("[hwxl", aFYZ_0, HKEY_CURRENT_USER);
      v13 = wcscmp((const unsigned __int16 *)v9, L"Allow");
      if ( v13 != 0 )
        v13 = v13 < 0 ? -1 : 1;
      if ( v13 == 0 )
        v1 = 1;
      if ( v9 != nullptr )
      {
LABEL_21:
        v14 = v9;
        do
        {
          v15 = *(_WORD *)v14;
          v14 += 2;
        }
        while ( v15 != 0 );
        memset(v9, 0, 2 * ((v14 - (v9 + 2)) >> 1));
        free(v9);
      }
      if ( v1 == 0 )
        return nullptr;
    }
  }
  v16 = sub_10258500();
  v17 = v16;
  if ( v16 == nullptr )
    return nullptr;
  v18 = 0;
  if ( (int)v16[1] > 0 )
  {
    do
    {
      v19 = *(void ***)(*v17 + 4 * v18);
      sub_10239EE0(v19);
      sub_10239EE0(v19 + 1);
      ++v18;
    }
    while ( v18 < v17[1] );
  }
  return v17;
}
