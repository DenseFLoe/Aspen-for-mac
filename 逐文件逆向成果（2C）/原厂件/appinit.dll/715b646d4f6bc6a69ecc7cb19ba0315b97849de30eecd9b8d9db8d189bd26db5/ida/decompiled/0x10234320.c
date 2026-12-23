void __cdecl sub_10234320(int a1)
{
  const char *v1; // ecx
  unsigned int i; // edi
  wchar_t *v3; // eax
  wchar_t *v4; // ebx
  char *v5; // ecx
  __int16 v6; // ax
  char *v7; // eax
  char *v8; // esi
  char *v9; // ecx
  __int16 v10; // ax

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9B7C);
  byte_103D7350 = *(_DWORD *)(a1 + 32) != 0;
  sub_10234280(*(_DWORD *)(a1 + 28));
  if ( *(_DWORD *)a1 != 0 && strlen(*(const char **)a1) != 0 )
    dword_103D7334 = (LPCWCH)sub_10244870(*(_DWORD *)a1, (int)dword_103D734C, Size, (unsigned __int8)byte_103D7350);
  else
    dword_103D7334 = nullptr;
  v1 = *(const char **)(a1 + 4);
  if ( v1 != nullptr && strlen(v1) != 0 )
    dword_103D7338 = (LPCWCH)sub_10244870(
                               *(_DWORD *)(a1 + 4),
                               (int)dword_103D734C,
                               Size,
                               (unsigned __int8)byte_103D7350);
  else
    dword_103D7338 = nullptr;
  dword_103D733C = (LPCWCH)sub_1023A870(*(LPCCH *)(a1 + 8));
  dword_103D7340 = (void *)sub_1023A870(*(LPCCH *)(a1 + 12));
  OldFileName = (wchar_t *)sub_1023A870(*(LPCCH *)(a1 + 16));
  if ( (unsigned __int8)sub_10235970(&dword_103D73A8) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
    {
      v3 = (wchar_t *)sub_102445D0(*(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * i), (unsigned __int8)byte_103D7350);
      v4 = v3;
      if ( v3 != nullptr )
      {
        sub_102376B0(v3, 1, (int)dword_103D734C, Size);
        v5 = (char *)v4;
        do
        {
          v6 = *(_WORD *)v5;
          v5 += 2;
        }
        while ( v6 != 0 );
        memset(v4, 0, 2 * ((v5 - (char *)(v4 + 1)) >> 1));
        free(v4);
      }
    }
  }
  dword_103D73B8 = 0;
  DueTime = 1000 * *(_DWORD *)(a1 + 36);
  dword_103D7358 = 1000 * *(_DWORD *)(a1 + 40);
  dword_103D735C = *(_DWORD *)(a1 + 44);
  byte_103D7360 = *(_DWORD *)(a1 + 48) != 0;
  dword_103D7368 = *(_DWORD *)(a1 + 52);
  dword_103D736C = *(_DWORD *)(a1 + 56);
  if ( byte_103D7430 != 0 )
  {
    sub_1023D330(0, "x", "K`udzshm;nfkt`uj'");
    if ( byte_103D7430 != 0 )
    {
      v7 = (char *)sub_102385B0(&unk_103D7330);
      v8 = v7;
      if ( byte_103D7430 != 0 )
        sub_1023D390(0, "x", v7);
      if ( v8 != nullptr )
      {
        v9 = v8;
        do
        {
          v10 = *(_WORD *)v9;
          v9 += 2;
        }
        while ( v10 != 0 );
        memset(v8, 0, 2 * ((v9 - (v8 + 2)) >> 1));
        free(v8);
      }
    }
  }
}
