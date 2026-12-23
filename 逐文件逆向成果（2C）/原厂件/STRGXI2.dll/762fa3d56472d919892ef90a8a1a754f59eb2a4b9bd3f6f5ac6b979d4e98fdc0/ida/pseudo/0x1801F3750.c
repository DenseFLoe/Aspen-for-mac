__int64 __fastcall sub_1801F3750(char *a1, __int64 **a2)
{
  __int64 v2; // rsi
  int v5; // ebp
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  signed __int64 v8; // r14
  void *v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  char *v12; // rcx
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rdx
  CHAR *v16; // rcx
  CHAR v17; // al
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // rdx
  CHAR *v22; // rcx
  CHAR v23; // al
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 i; // rbx
  void *v30; // rax
  unsigned __int64 v31; // rax
  __int64 j; // rbx
  __int64 v33; // [rsp+0h] [rbp-4A8h] BYREF
  struct _stat64i32 Stat; // [rsp+20h] [rbp-488h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+50h] [rbp-458h] BYREF

  v2 = 0;
  v5 = 0;
  v6 = (__int64 *)sub_18019E280(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = 0;
    if ( a1 != nullptr )
    {
      if ( *(_QWORD *)a1 == 0 )
      {
LABEL_39:
        v6[v5] = 0;
        *a2 = v6;
        return 0;
      }
      v7 = v6;
      v8 = a1 - (char *)v6;
      while ( 1 )
      {
        memset(MultiByteStr, 0, sizeof(MultiByteStr));
        sub_18019C650(nullptr, *(char **)((char *)v7 + v8), (__int64)MultiByteStr, 1040);
        v9 = sub_18019E280(0x410u);
        *v7 = (__int64)v9;
        if ( v9 == nullptr )
          break;
        memset(v9, 0, 0x410u);
        if ( (unsigned int)sub_1801496A0(MultiByteStr, &Stat) == -1 )
        {
          v21 = *v7;
          v22 = MultiByteStr;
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
          while ( MultiByteStr[v24] != 0 );
          v25 = v24 - 1;
          v26 = v25;
          if ( v25 >= 0 )
          {
            while ( MultiByteStr[v26] != 92 )
            {
              --v25;
              if ( --v26 < 0 )
                goto LABEL_32;
            }
            if ( (unsigned __int64)v25 >= 0x410 )
              _report_rangecheckfailure(v25, v21);
            MultiByteStr[v25] = 0;
          }
LABEL_32:
          if ( v25 > 0 )
            sub_1801F3FD0(MultiByteStr);
        }
        else if ( (Stat.st_mode & 0x4000) != 0 )
        {
          v10 = -1;
          do
            v11 = MultiByteStr[++v10] == 0;
          while ( !v11 );
          if ( MultiByteStr[v10 - 1] != 92 )
          {
            v12 = (char *)&v33 + 79;
            do
              v11 = *++v12 == 0;
            while ( !v11 );
            v13 = 0;
            do
            {
              v14 = asc_1804E3984[v13++];
              v12[v13 - 1] = v14;
            }
            while ( v14 != 0 );
          }
          v15 = *v7;
          v16 = MultiByteStr;
          do
          {
            v17 = *v16;
            ++v15;
            ++v16;
            *(_BYTE *)(v15 - 1) = v17;
          }
          while ( v17 != 0 );
          v18 = *v7 - 1;
          do
            v11 = *(_BYTE *)++v18 == 0;
          while ( !v11 );
          v19 = 0;
          do
          {
            v20 = aPluginGz_2[v19++];
            *(_BYTE *)(v18 + v19 - 1) = v20;
          }
          while ( v20 != 0 );
        }
        v27 = -1;
        do
          ++v27;
        while ( *(_BYTE *)(*v7 + v27) != 0 );
        if ( v27 > 0x410 )
        {
          for ( ; v2 >= 0; --v2 )
            free((void *)v6[v2]);
          return 829;
        }
        ++v5;
        ++v2;
        ++v7;
        if ( v5 == 3 || *(__int64 *)((char *)v7 + v8) == 0 )
          goto LABEL_39;
      }
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        v30 = sub_18019E280(0x410u);
        v6[i] = (__int64)v30;
        if ( v30 == nullptr )
          break;
        memset(v30, 0, 0x410u);
        sub_18019C650(nullptr, aPluginGz_3, (__int64)MultiByteStr, 1040);
        strcpy((char *)v6[i], "plugin.gz");
        v31 = -1;
        do
          ++v31;
        while ( *(_BYTE *)(v6[i] + v31) != 0 );
        if ( v31 > 0x410 )
        {
          if ( i < 0 )
            return 829;
          do
            free((void *)v6[i--]);
          while ( i >= 0 );
          return 829;
        }
        if ( ++v5 >= 1 )
        {
          v6[v5] = 0;
          *a2 = v6;
          return 0;
        }
      }
    }
    for ( j = v5 - 1; j >= 0; v6[j + 1] = 0 )
      free((void *)v6[j--]);
    free(v6);
  }
  *a2 = nullptr;
  return 818;
}
