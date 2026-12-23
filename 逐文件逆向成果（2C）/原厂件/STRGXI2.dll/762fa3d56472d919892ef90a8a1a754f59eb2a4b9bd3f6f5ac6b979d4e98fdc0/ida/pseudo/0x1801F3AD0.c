__int64 __fastcall sub_1801F3AD0(char *a1, __int64 **a2)
{
  __int64 *v4; // rsi
  int v5; // edi
  __int64 v6; // rbp
  __int64 *v7; // rbx
  signed __int64 v8; // r14
  void *v9; // rax
  char *v10; // rcx
  __int64 v11; // rdx
  char v12; // al
  __int64 v13; // rax
  __int64 v15; // rdx
  char v16; // cl
  unsigned __int64 v17; // rax
  __int64 v19; // rbx
  void *v20; // rax
  __int64 v21; // rdx
  char *v22; // rcx
  char v23; // al
  unsigned __int64 v24; // rax
  int v25; // edi
  __int64 i; // rbx
  _OWORD v27[195]; // [rsp+20h] [rbp-C68h] BYREF

  memset(v27, 0, sizeof(v27));
  strcpy((char *)v27, "Software\\ControlSet001\\Control\\Setup\\Application\\");
  strcpy((char *)&v27[65], "Software\\HelpMenu\\Ntpad\\Utility\\");
  strcpy((char *)&v27[130], "Software\\CurrentControlSet\\Services\\HelpMenu\\EventLog\\");
  v4 = (__int64 *)sub_18019E280(0x20u);
  if ( v4 != nullptr )
  {
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    if ( a1 != nullptr && *(_QWORD *)a1 != 0 )
    {
      v5 = 0;
      v6 = 0;
      v7 = v4;
      v8 = a1 - (char *)v4;
      while ( 1 )
      {
        v9 = sub_18019E280(0x410u);
        *v7 = (__int64)v9;
        if ( v9 == nullptr )
          break;
        memset(v9, 0, 0x410u);
        v10 = *(char **)((char *)v7 + v8);
        v11 = *v7;
        do
        {
          v12 = *v10;
          ++v11;
          ++v10;
          *(_BYTE *)(v11 - 1) = v12;
        }
        while ( v12 != 0 );
        v13 = *v7 - 1;
        while ( *(_BYTE *)++v13 != 0 )
          ;
        v15 = 0;
        do
        {
          v16 = asc_1804E3994[v15++];
          *(_BYTE *)(v13 + v15 - 1) = v16;
        }
        while ( v16 != 0 );
        v17 = -1;
        do
          ++v17;
        while ( *(_BYTE *)(*v7 + v17) != 0 );
        if ( v17 > 0x410 )
        {
          if ( v6 < 0 )
            return 829;
          do
            free((void *)v4[v6--]);
          while ( v6 >= 0 );
          return 829;
        }
        ++v5;
        ++v6;
        ++v7;
        if ( v5 == 3 )
          goto LABEL_29;
        if ( *(__int64 *)((char *)v7 + v8) == 0 )
        {
          v4[v5] = 0;
          *a2 = v4;
          return 0;
        }
      }
    }
    else
    {
      v5 = 0;
      v19 = 0;
      while ( 1 )
      {
        v20 = sub_18019E280(0x410u);
        v4[v19] = (__int64)v20;
        if ( v20 == nullptr )
          break;
        memset(v20, 0, 0x410u);
        v21 = v4[v19];
        v22 = (char *)&v27[65 * v5];
        do
        {
          v23 = *v22;
          ++v21;
          ++v22;
          *(_BYTE *)(v21 - 1) = v23;
        }
        while ( v23 != 0 );
        v24 = -1;
        do
          ++v24;
        while ( *(_BYTE *)(v4[v19] + v24) != 0 );
        if ( v24 > 0x410 )
        {
          for ( ; v19 >= 0; --v19 )
            free((void *)v4[v19]);
          return 829;
        }
        ++v5;
        ++v19;
        if ( v5 >= 3 )
        {
LABEL_29:
          v4[v5] = 0;
          *a2 = v4;
          return 0;
        }
      }
    }
    v25 = v5 - 1;
    for ( i = v25; i >= 0; v4[i + 1] = 0 )
      free((void *)v4[i--]);
    free(v4);
  }
  *a2 = nullptr;
  return 818;
}
