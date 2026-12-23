void __cdecl sub_1024FAE0(_DWORD *a1, wchar_t *String, int a3)
{
  unsigned int v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // esi
  char v7; // dl
  wchar_t *v8; // edi
  _BYTE *v9; // esi
  wchar_t *v10; // eax
  wchar_t *v11; // ebx
  wchar_t *v12; // ecx
  wchar_t *v13; // edx
  __int16 v14; // ax
  wchar_t *v15; // ecx
  __int16 v16; // ax
  _DWORD *Block; // [esp+Ch] [ebp-8h]
  char v18; // [esp+13h] [ebp-1h]

  v3 = 0;
  v18 = 1;
  if ( a1[1] == 0 )
    goto LABEL_10;
  do
  {
    v4 = *(_DWORD *)(*a1 + 4 * v3);
    v5 = wcscmp(String, *(const unsigned __int16 **)v4);
    if ( v5 != 0 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 != 0
      || (v6 = *(_DWORD *)(v4 + 4), sub_10245530(*(LPCWCH *)a3, *(LPCWCH *)v6, (char *)dword_103D734C, Size) != 0) )
    {
      v7 = v18;
    }
    else
    {
      v7 = 0;
      v18 = 0;
      *(_BYTE *)(v6 + 4) = *(_BYTE *)(a3 + 4);
    }
    ++v3;
  }
  while ( v3 < a1[1] );
  if ( v7 != 0 )
  {
LABEL_10:
    Block = malloc(8u);
    v8 = _wcsdup(String);
    v9 = malloc(8u);
    v10 = _wcsdup(*(const wchar_t **)a3);
    v11 = v10;
    if ( Block != nullptr && v8 != nullptr && v9 != nullptr )
    {
      if ( v10 != nullptr )
      {
        *Block = v8;
        *(_DWORD *)v9 = v10;
        v9[4] = *(_BYTE *)(a3 + 4);
        Block[1] = v9;
        sub_102353C0((int)a1, (int)Block);
        return;
      }
    }
    else
    {
      if ( v10 != nullptr )
      {
        v12 = v10;
        v13 = v10 + 1;
        do
          v14 = *v12++;
        while ( v14 != 0 );
        memset(v11, 0, 2 * (v12 - v13));
        free(v11);
      }
      if ( v9 == nullptr )
        goto LABEL_21;
    }
    free(v9);
LABEL_21:
    if ( v8 != nullptr )
    {
      v15 = v8;
      do
        v16 = *v15++;
      while ( v16 != 0 );
      memset(v8, 0, 2 * (v15 - (v8 + 1)));
      free(v8);
    }
    if ( Block != nullptr )
      free(Block);
  }
}
