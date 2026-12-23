WCHAR *__cdecl sub_1023C5C0(int a1, void *Block)
{
  unsigned __int16 *v2; // esi
  DWORD CurrentProcessId; // eax
  char *v4; // eax
  char *v5; // ebx
  unsigned int v6; // ecx
  unsigned __int16 *v7; // edi
  unsigned __int16 *v8; // ecx
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // ecx
  __int16 v11; // ax
  char *v12; // ecx
  __int16 v13; // ax
  CHAR *v14; // esi
  unsigned __int16 *v15; // ecx
  __int16 v16; // ax
  size_t v17; // edi
  CHAR *v18; // esi
  WCHAR *v19; // edi
  char *v21; // ecx
  char *v22; // edx
  __int16 v23; // ax
  unsigned __int16 *v24; // [esp+Ch] [ebp-8h]

  v2 = (unsigned __int16 *)sub_10252A00(a1);
  CurrentProcessId = GetCurrentProcessId();
  v4 = (char *)sub_10252A00(CurrentProcessId);
  v5 = v4;
  if ( v2 == nullptr )
  {
    if ( v4 != nullptr )
    {
      v21 = v4;
      v22 = v4 + 2;
      do
      {
        v23 = *(_WORD *)v21;
        v21 += 2;
      }
      while ( v23 != 0 );
      memset(v5, 0, 2 * ((v21 - v22) >> 1));
      free(v5);
    }
    return nullptr;
  }
  v6 = wcslen(v2);
  if ( v5 == nullptr )
  {
    memset(v2, 0, 2 * v6);
    free(v2);
    return nullptr;
  }
  v7 = (unsigned __int16 *)malloc(2 * (v6 + wcslen((const unsigned __int16 *)v5)) + 2);
  v24 = v7;
  if ( v7 != nullptr )
  {
    v8 = v2;
    do
    {
      v9 = *v8++;
      *(unsigned __int16 *)((char *)v8 + (char *)v7 - (char *)v2 - 2) = v9;
    }
    while ( v9 != 0 );
    wcscat(v7, (const unsigned __int16 *)v5);
    v7 = v24;
  }
  v10 = v2;
  do
    v11 = *v10++;
  while ( v11 != 0 );
  memset(v2, 0, 2 * (v10 - (v2 + 1)));
  free(v2);
  v12 = v5;
  do
  {
    v13 = *(_WORD *)v12;
    v12 += 2;
  }
  while ( v13 != 0 );
  memset(v5, 0, 2 * ((v12 - (v5 + 2)) >> 1));
  free(v5);
  Block = nullptr;
  v14 = sub_1023A8D0(v7);
  if ( v7 != nullptr )
  {
    v15 = v7;
    do
      v16 = *v15++;
    while ( v16 != 0 );
    memset(v7, 0, 2 * (v15 - (v7 + 1)));
    free(v7);
  }
  v17 = sub_102537D0(v14, strlen(v14), &Block);
  if ( v14 != nullptr )
  {
    memset(v14, 0, strlen(v14));
    free(v14);
  }
  if ( Block == nullptr || v17 == 0 )
    return nullptr;
  v18 = (CHAR *)sub_10253BE0(Block, v17);
  if ( Block != nullptr )
  {
    memset(Block, 0, v17);
    free(Block);
    Block = nullptr;
  }
  v19 = sub_1023A870(v18);
  if ( v18 != nullptr )
  {
    memset(v18, 0, strlen(v18));
    free(v18);
  }
  return v19;
}
