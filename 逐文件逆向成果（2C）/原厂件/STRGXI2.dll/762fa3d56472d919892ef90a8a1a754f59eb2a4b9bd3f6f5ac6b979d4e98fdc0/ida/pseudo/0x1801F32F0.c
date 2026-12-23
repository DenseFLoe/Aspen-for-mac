__int64 __fastcall sub_1801F32F0(char *a1, __int64 **a2)
{
  __int64 **v3; // r13
  __int64 v4; // rsi
  int v5; // edi
  int v6; // r15d
  __int64 *v7; // r14
  __int64 *v8; // rbx
  signed __int64 v9; // r12
  void *v10; // rax
  __int64 v11; // rdx
  CHAR *v12; // rcx
  CHAR v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // rax
  CHAR *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  CHAR v24; // al
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 i; // rbx
  void *v31; // rax
  __int64 v32; // rdx
  CHAR *v33; // rcx
  CHAR v34; // al
  unsigned __int64 v35; // rax
  int v36; // edi
  void **v37; // rbx
  struct _stat64i32 Stat; // [rsp+28h] [rbp-D8h] BYREF
  CHAR FileName[4160]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a2;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  memset(&FileName[1040], 0, 0xC30u);
  strcpy(&FileName[1040], "exp_bin.gz");
  strcpy(&FileName[2080], "net_bin.gz");
  strcpy(&FileName[3120], "moz_bin.gz");
  v7 = (__int64 *)sub_18019E280(0x20u);
  if ( v7 != nullptr )
  {
    *v7 = 0;
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    if ( a1 != nullptr )
    {
      if ( *(_QWORD *)a1 == 0 )
      {
LABEL_41:
        v7[v5] = 0;
        *v3 = v7;
        return 0;
      }
      v8 = v7;
      v9 = a1 - (char *)v7;
      while ( 1 )
      {
        v10 = sub_18019E280(0x410u);
        *v8 = (__int64)v10;
        if ( v10 == nullptr )
          break;
        memset(v10, 0, 0x410u);
        memset(FileName, 0, 0x410u);
        sub_18019C650(nullptr, *(char **)((char *)v8 + v9), (__int64)FileName, 1040);
        v11 = *v8;
        v12 = FileName;
        do
        {
          v13 = *v12;
          ++v11;
          ++v12;
          *(_BYTE *)(v11 - 1) = v13;
        }
        while ( v13 != 0 );
        if ( (unsigned int)sub_1801496A0(FileName, &Stat) == -1 )
        {
          v25 = -1;
          do
            ++v25;
          while ( FileName[v25] != 0 );
          v26 = v25 - 1;
          v27 = v26;
          if ( v26 >= 0 )
          {
            while ( FileName[v27] != 92 )
            {
              --v26;
              if ( --v27 < 0 )
                goto LABEL_33;
            }
            if ( (unsigned __int64)v26 >= 0x410 )
              _report_rangecheckfailure(v26, v14);
            FileName[v26] = 0;
          }
LABEL_33:
          if ( v26 > 0 && GetFileAttributesA(FileName) == -1 )
            sub_1801F3FD0(FileName);
        }
        else if ( Stat.st_mode == 0x4000 )
        {
          v15 = -1;
          do
            v16 = FileName[++v15] == 0;
          while ( !v16 );
          if ( FileName[v15 - 1] != 92 )
          {
            v17 = *v8 - 1;
            do
              v16 = *(_BYTE *)++v17 == 0;
            while ( !v16 );
            v18 = 0;
            do
            {
              v19 = asc_1804E3974[v18++];
              *(_BYTE *)(v17 + v18 - 1) = v19;
            }
            while ( v19 != 0 );
            v3 = a2;
          }
          if ( v6 > 3 )
            v6 = 0;
          v20 = v6++;
          v21 = &FileName[1040 * v20 + 1040];
          v22 = *v8 - 1;
          do
            v16 = *(_BYTE *)++v22 == 0;
          while ( !v16 );
          v23 = 0;
          do
          {
            v24 = v21[v23++];
            *(_BYTE *)(v22 + v23 - 1) = v24;
          }
          while ( v24 != 0 );
        }
        v28 = -1;
        do
          ++v28;
        while ( *(_BYTE *)(*v8 + v28) != 0 );
        if ( v28 > 0x410 )
        {
          for ( ; v4 >= 0; --v4 )
            free((void *)v7[v4]);
          return 829;
        }
        ++v5;
        ++v4;
        ++v8;
        if ( v5 == 3 || *(__int64 *)((char *)v8 + v9) == 0 )
          goto LABEL_41;
      }
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        v31 = sub_18019E280(0x410u);
        v7[i] = (__int64)v31;
        if ( v31 == nullptr )
          break;
        memset(v31, 0, 0x410u);
        sub_18019C650(nullptr, &FileName[1040 * v5 + 1040], (__int64)FileName, 1040);
        v32 = v7[i];
        v33 = FileName;
        do
        {
          v34 = *v33;
          ++v32;
          ++v33;
          *(_BYTE *)(v32 - 1) = v34;
        }
        while ( v34 != 0 );
        v35 = -1;
        do
          ++v35;
        while ( *(_BYTE *)(v7[i] + v35) != 0 );
        if ( v35 > 0x410 )
        {
          if ( i < 0 )
            return 829;
          do
            free((void *)v7[i--]);
          while ( i >= 0 );
          return 829;
        }
        if ( ++v5 >= 3 )
        {
          v7[v5] = 0;
          *v3 = v7;
          return 0;
        }
      }
    }
    v36 = v5 - 1;
    if ( v36 >= 0 )
    {
      v37 = (void **)&v7[v36];
      do
      {
        if ( *v37 != nullptr )
        {
          free(*v37);
          *v37 = nullptr;
        }
        --v37;
        --v36;
      }
      while ( v36 >= 0 );
    }
    free(v7);
  }
  *v3 = nullptr;
  return 818;
}
