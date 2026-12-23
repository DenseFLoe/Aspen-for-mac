void __cdecl sub_10234560(int a1)
{
  wchar_t *v1; // ecx
  wchar_t *v2; // edx
  __int16 v3; // ax
  __int16 *v4; // ecx
  _WORD *v5; // edx
  __int16 v6; // ax
  wchar_t *v7; // eax
  wchar_t *v8; // eax
  wchar_t *v9; // eax
  unsigned int i; // edi
  wchar_t *v11; // eax
  wchar_t *v12; // ebx
  char *v13; // ecx
  __int16 v14; // ax
  char *v15; // eax
  char *v16; // esi
  char *v17; // ecx
  __int16 v18; // ax

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9BB4);
  byte_103D7350 = *(_BYTE *)(a1 + 32) != 0;
  sub_10234280(*(_DWORD *)(a1 + 28));
  v1 = *(wchar_t **)a1;
  if ( *(_DWORD *)a1 == 0 )
    goto LABEL_8;
  v2 = v1 + 1;
  do
    v3 = *v1++;
  while ( v3 != 0 );
  if ( v1 - v2 != 0 )
    dword_103D7334 = (LPCWCH)sub_102448F0(*(wchar_t **)a1, (int)dword_103D734C, Size, (unsigned __int8)byte_103D7350);
  else
LABEL_8:
    dword_103D7334 = nullptr;
  v4 = *(__int16 **)(a1 + 4);
  if ( v4 == nullptr )
    goto LABEL_14;
  v5 = v4 + 1;
  do
    v6 = *v4++;
  while ( v6 != 0 );
  if ( v4 - v5 != 0 )
    dword_103D7338 = (LPCWCH)sub_102448F0(
                               *(wchar_t **)(a1 + 4),
                               (int)dword_103D734C,
                               Size,
                               (unsigned __int8)byte_103D7350);
  else
LABEL_14:
    dword_103D7338 = nullptr;
  if ( *(_DWORD *)(a1 + 8) != 0 )
    v7 = _wcsdup(*(const wchar_t **)(a1 + 8));
  else
    v7 = nullptr;
  dword_103D733C = v7;
  if ( *(_DWORD *)(a1 + 12) != 0 )
    v8 = _wcsdup(*(const wchar_t **)(a1 + 12));
  else
    v8 = nullptr;
  dword_103D7340 = v8;
  if ( *(_DWORD *)(a1 + 16) != 0 )
    v9 = _wcsdup(*(const wchar_t **)(a1 + 16));
  else
    v9 = nullptr;
  OldFileName = v9;
  if ( (unsigned __int8)sub_10235970(&dword_103D73A8) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
    {
      v11 = (wchar_t *)sub_10244660(*(wchar_t **)(*(_DWORD *)(a1 + 24) + 4 * i), byte_103D7350);
      v12 = v11;
      if ( v11 != nullptr )
      {
        sub_102376B0(v11, 1, (int)dword_103D734C, Size);
        v13 = (char *)v12;
        do
        {
          v14 = *(_WORD *)v13;
          v13 += 2;
        }
        while ( v14 != 0 );
        memset(v12, 0, 2 * ((v13 - (char *)(v12 + 1)) >> 1));
        free(v12);
      }
    }
  }
  dword_103D73B8 = 0;
  byte_103D7360 = *(_DWORD *)(a1 + 48) != 0;
  dword_103D7368 = *(_DWORD *)(a1 + 52);
  dword_103D736C = *(_DWORD *)(a1 + 56);
  DueTime = 1000 * *(_DWORD *)(a1 + 36);
  dword_103D7358 = 1000 * *(_DWORD *)(a1 + 40);
  dword_103D735C = *(_DWORD *)(a1 + 44);
  if ( byte_103D7430 != 0 )
  {
    sub_1023D330(0, "x", "K`udzshm;nfkt`uj'");
    if ( byte_103D7430 != 0 )
    {
      v15 = (char *)sub_102385B0(&unk_103D7330);
      v16 = v15;
      if ( byte_103D7430 != 0 )
        sub_1023D390(0, "x", v15);
      if ( v16 != nullptr )
      {
        v17 = v16;
        do
        {
          v18 = *(_WORD *)v17;
          v17 += 2;
        }
        while ( v18 != 0 );
        memset(v16, 0, 2 * ((v17 - (v16 + 2)) >> 1));
        free(v16);
      }
    }
  }
}
