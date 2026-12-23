__int64 __fastcall sub_18001FBC0(char *Str, int a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // r14d
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  char *v9; // rax
  int v10; // eax
  char *v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  char v20; // al
  BOOL v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // ebx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // edx
  char Destination[112]; // [rsp+20h] [rbp-178h] BYREF
  char String[112]; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v30[112]; // [rsp+100h] [rbp-98h] BYREF

  v2 = 0;
  v5 = 0;
  memset(String, 0, 0x65u);
  memset(Destination, 0, 0x65u);
  memset(v30, 0, 0x65u);
  v6 = -1;
  v7 = -1;
  while ( Str[++v7] != 0 )
    ;
  v9 = strchr(Str, 35);
  if ( v9 != nullptr )
  {
    v10 = (_DWORD)v9 - (_DWORD)Str;
    if ( v10 == 0 || Str[v10 + 1] == 35 || Str[(unsigned int)(v7 - 1)] == 35 )
      return 1;
  }
  v12 = strstr(Str, aAn);
  if ( v12 != nullptr )
  {
    v13 = -1;
    do
      ++v13;
    while ( v12[v13] != 0 );
    if ( v13 <= 0x65 )
    {
      v14 = -1;
      do
        ++v14;
      while ( Str[v14] != 0 );
      v15 = -1;
      do
        ++v15;
      while ( v12[v15] != 0 );
      if ( (unsigned __int64)(v14 - v15) <= 0x65 )
      {
        v16 = -1;
        do
          ++v16;
        while ( Str[v16] != 0 );
        v17 = -1;
        do
          ++v17;
        while ( v12[v17] != 0 );
        strncpy(Destination, Str, v16 - v17);
        v18 = -1;
        do
          ++v18;
        while ( v12[v18] != 0 );
        strncpy(String, v12 + 4, v18 - 4);
        v19 = 0;
        do
        {
          v20 = String[v19++];
          String[v19 + 111] = v20;
        }
        while ( v20 != 0 );
        v21 = Destination[0] == 0;
        if ( strtok(String, asc_180477D44) != nullptr )
        {
          do
            ++v2;
          while ( strtok(nullptr, asc_180477D50) != nullptr );
        }
        if ( v21 )
        {
          v22 = 6;
          if ( a2 == 2 )
            v22 = 3;
          if ( v2 <= v22 )
          {
            do
              ++v6;
            while ( v30[v6] != 0 );
            v23 = 100;
            v24 = v6 + 4;
            goto LABEL_39;
          }
        }
        else
        {
          v23 = 100;
          v25 = 100;
          v26 = -1;
          if ( a2 == 2 )
            v25 = 50;
          do
            ++v26;
          while ( Str[v26] != 0 );
          if ( v26 <= v25 )
          {
            do
              ++v6;
            while ( Destination[v6] != 0 );
            v24 = 17 * v2 + v6;
LABEL_39:
            if ( a2 == 2 )
              v23 = 50;
            if ( v24 <= v23 )
              return v5;
          }
        }
        return 1;
      }
    }
  }
  v27 = 100;
  if ( a2 == 2 )
    v27 = 50;
  do
    ++v6;
  while ( Str[v6] != 0 );
  if ( v6 > v27 )
    return 2;
  return v5;
}
