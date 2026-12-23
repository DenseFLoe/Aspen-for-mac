__int64 __fastcall sub_18015D030(char *Str, int a2, int a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  char *v11; // rax
  int v12; // eax
  unsigned int v14; // esi
  char *v15; // rbp
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  char v22; // al
  BOOL v23; // ebp
  unsigned int v24; // eax
  unsigned int v25; // ebx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  char Destination[256]; // [rsp+20h] [rbp-338h] BYREF
  char String[512]; // [rsp+120h] [rbp-238h] BYREF

  v6 = 0;
  v7 = 0;
  memset(String, 0, 0x100u);
  memset(Destination, 0, sizeof(Destination));
  memset(&String[256], 0, 0x100u);
  v8 = -1;
  v9 = -1;
  while ( Str[++v9] != 0 )
    ;
  v11 = strchr(Str, 35);
  if ( v11 != nullptr )
  {
    v12 = (_DWORD)v11 - (_DWORD)Str;
    if ( v12 == 0 || Str[v12 + 1] == 35 || Str[(unsigned int)(v9 - 1)] == 35 )
      return 1;
  }
  v14 = 50;
  v15 = strstr(Str, aAn_0);
  if ( v15 != nullptr )
  {
    if ( a2 == 2 )
    {
      v16 = 50;
    }
    else
    {
      v16 = 100;
      if ( a3 != 0 )
        v16 = 255;
    }
    v17 = -1;
    do
      ++v17;
    while ( Str[v17] != 0 );
    if ( v17 <= v16 )
    {
      v18 = -1;
      do
        ++v18;
      while ( Str[v18] != 0 );
      v19 = -1;
      do
        ++v19;
      while ( v15[v19] != 0 );
      strncpy(Destination, Str, v18 - v19);
      v20 = -1;
      do
        ++v20;
      while ( v15[v20] != 0 );
      strncpy(String, v15 + 4, v20 - 4);
      v21 = 0;
      do
      {
        v22 = String[v21++];
        String[v21 + 255] = v22;
      }
      while ( v22 != 0 );
      v23 = Destination[0] == 0;
      if ( strtok(String, asc_1804B8110) != nullptr )
      {
        do
          ++v6;
        while ( strtok(nullptr, asc_1804B8114) != nullptr );
      }
      if ( v23 )
      {
        v24 = 6;
        if ( a2 == 2 )
          v24 = 3;
        if ( v6 > v24 )
          return 1;
        do
          ++v8;
        while ( String[v8 + 256] != 0 );
        v25 = v8 + 4;
        if ( a2 == 2 )
          goto LABEL_44;
        goto LABEL_42;
      }
      if ( a2 == 2 )
      {
        v26 = 50;
      }
      else
      {
        v26 = 100;
        if ( a3 != 0 )
          v26 = 255;
      }
      v27 = -1;
      do
        ++v27;
      while ( Str[v27] != 0 );
      if ( v27 > v26 )
        return 1;
      do
        ++v8;
      while ( Destination[v8] != 0 );
      v25 = 17 * v6 + v8;
      if ( a2 != 2 )
      {
LABEL_42:
        v14 = 100;
        if ( a3 != 0 )
          v14 = 255;
      }
LABEL_44:
      if ( v25 > v14 )
        return 1;
      return v7;
    }
  }
  if ( a2 != 2 )
  {
    v14 = 100;
    if ( a3 != 0 )
      v14 = 255;
  }
  do
    ++v8;
  while ( Str[v8] != 0 );
  if ( v8 > v14 )
    return 2;
  return v7;
}
