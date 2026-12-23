__int64 __fastcall sub_1801BAF00(const CHAR *a1, int a2)
{
  int v4; // r12d
  DWORD Version; // eax
  DWORD v6; // r14d
  unsigned int v7; // r15d
  int v8; // esi
  __int64 v9; // rax
  void *v11; // r8
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rdx
  char v18; // al
  DWORD dwFlagsAndAttributes; // ebx
  int v20; // eax
  intptr_t v21; // rdi
  char *v22; // rcx
  CHAR v23; // al
  HANDLE v24; // rdi
  FILE *v25; // rax
  HANDLE v26; // rbx
  FILE *v27; // rax
  char Drive[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v30; // [rsp+42h] [rbp-BEh]
  char v31[2]; // [rsp+44h] [rbp-BCh] BYREF
  char v32; // [rsp+46h] [rbp-BAh]
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  struct _stat64i32 Stat; // [rsp+50h] [rbp-B0h] BYREF
  struct _stat64i32 v35; // [rsp+80h] [rbp-80h] BYREF
  struct _stat64i32 v36; // [rsp+B0h] [rbp-50h] BYREF
  struct _finddata64i32_t FindData; // [rsp+E0h] [rbp-20h] BYREF
  char Dir[256]; // [rsp+210h] [rbp+110h] BYREF
  char v39[256]; // [rsp+310h] [rbp+210h] BYREF
  char Buffer[1040]; // [rsp+410h] [rbp+310h] BYREF
  char FullPath[1040]; // [rsp+820h] [rbp+720h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+C30h] [rbp+B30h] BYREF
  CHAR Source[1040]; // [rsp+1040h] [rbp+F40h] BYREF
  char Destination[1040]; // [rsp+1450h] [rbp+1350h] BYREF

  v4 = 0;
  memset(FullPath, 0, sizeof(FullPath));
  *(_WORD *)Drive = 0;
  v30 = 0;
  memset(Dir, 0, sizeof(Dir));
  if ( a1 == nullptr || *a1 == 0 )
    return 0xFFFFFFFFLL;
  memset(Destination, 0, sizeof(Destination));
  memset(Source, 0, sizeof(Source));
  memset(Buffer, 0, sizeof(Buffer));
  Version = GetVersion();
  v6 = 0x80000000;
  v7 = (unsigned __int8)Version;
  v8 = 0;
  if ( Version >= 0x80000000 )
    LOBYTE(v8) = (unsigned __int8)Version >= 4u;
  if ( (unsigned int)sub_1801496A0(a1, &Stat) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 != 0 )
  {
    switch ( a2 )
    {
      case 2:
        v6 = 0x40000000;
        break;
      case 4:
        break;
      case 6:
        v6 = 0xC0000000;
        break;
      default:
        return 0xFFFFFFFFLL;
    }
  }
  if ( (Stat.st_mode & 0xF000) != 0x4000 )
  {
    v9 = -1;
    while ( a1[++v9] != 0 )
      ;
    sub_18014A0B0(a1, (unsigned int)(v9 + 1), Source, (LPSTR *)&Block);
    v11 = Block;
    if ( Block != nullptr )
    {
      v12 = -1;
      do
        ++v12;
      while ( *((_BYTE *)Block + v12) != 0 );
      v13 = -1 - v12;
      v14 = -1;
      do
        ++v14;
      while ( Source[v14] != 0 );
      strncpy(Destination, Source, v14 + v13);
      v11 = Block;
    }
    if ( v8 != 0 )
    {
      v17 = 0;
      do
      {
        v18 = Source[v17++];
        v39[v17 + 255] = v18;
      }
      while ( v18 != 0 );
    }
    else
    {
      v15 = 0;
      do
      {
        v16 = Destination[v15++];
        v39[v15 + 255] = v16;
      }
      while ( v16 != 0 );
    }
    if ( v11 != nullptr )
      free(v11);
    goto LABEL_38;
  }
  if ( v8 != 1 )
  {
    v22 = (char *)(Buffer - a1);
    do
    {
      v23 = *a1++;
      a1[(_QWORD)v22 - 1] = v23;
    }
    while ( v23 != 0 );
LABEL_38:
    if ( v8 == 1 )
      dwFlagsAndAttributes = 128;
    else
      dwFlagsAndAttributes = 33554560;
    goto LABEL_41;
  }
  if ( (a2 & 0xFFFFFFFB) != 0 )
  {
    sprintf(Buffer, "%s%s0001.tmp", a1, asc_1804DBC40);
    v4 = 1;
    dwFlagsAndAttributes = 128;
  }
  else
  {
    sprintf(Buffer, "%s%s*.*", a1, asc_1804DBC28);
    v20 = findfirst64i32(Buffer, &FindData);
    if ( v20 == -1 )
      return 0xFFFFFFFFLL;
    v21 = v20;
    if ( findnext64i32(v20, &FindData) == -1 || findnext64i32(v21, &FindData) == -1 )
      return 0xFFFFFFFFLL;
    sprintf(Buffer, "%s%s%s", a1, asc_1804DBC2C, FindData.name);
    dwFlagsAndAttributes = 128;
  }
LABEL_41:
  v24 = sub_180149EC0(Buffer, v6, 1u, nullptr, 4u, dwFlagsAndAttributes, nullptr);
  if ( v24 == (HANDLE)-1LL )
  {
    if ( v7 <= 4 )
      return 0xFFFFFFFFLL;
    memset(FullPath, 0, sizeof(FullPath));
    *(_WORD *)Drive = 0;
    v30 = 0;
    memset(Dir, 0, sizeof(Dir));
    sub_18019E450(FullPath, Buffer, 1040);
    if ( (unsigned int)sub_1801496A0(FullPath, &v36) != 0 )
      return 0xFFFFFFFFLL;
    if ( (v36.st_mode & 0x4000) != 0 )
    {
      sub_18019E4B0(FullPath, aIzrafTmp_1, 1040);
    }
    else
    {
      splitpath(FullPath, Drive, Dir, nullptr, nullptr);
      memset(FullPath, 0, sizeof(FullPath));
      snprintf(FullPath, 0x40Fu, "%s%sizraf.tmp", Drive, Dir);
      FullPath[1039] = 0;
    }
    v25 = sub_1801493D0(FullPath, aW_35);
    if ( v25 == nullptr )
      return 0xFFFFFFFFLL;
    fclose(v25);
    sub_1801494F0(FullPath);
  }
  CloseHandle(v24);
  if ( (Stat.st_mode & 0xF000) != 0x4000 )
  {
    v26 = sub_180149EC0(Source, v6, 1u, nullptr, 3u, dwFlagsAndAttributes, nullptr);
    if ( v26 != (HANDLE)-1LL )
    {
LABEL_58:
      CloseHandle(v26);
      goto LABEL_59;
    }
    if ( v7 > 4 )
    {
      memset(MultiByteStr, 0, sizeof(MultiByteStr));
      *(_WORD *)v31 = 0;
      v32 = 0;
      memset(v39, 0, sizeof(v39));
      sub_18019E450(MultiByteStr, Source, 1040);
      if ( (unsigned int)sub_1801496A0(MultiByteStr, &v35) == 0 )
      {
        if ( (v35.st_mode & 0x4000) != 0 )
        {
          sub_18019E4B0(MultiByteStr, aIzrafTmp_2, 1040);
        }
        else
        {
          splitpath(MultiByteStr, v31, v39, nullptr, nullptr);
          memset(MultiByteStr, 0, sizeof(MultiByteStr));
          snprintf(MultiByteStr, 0x40Fu, "%s%sizraf.tmp", v31, v39);
          MultiByteStr[1039] = 0;
        }
        v27 = sub_1801493D0(MultiByteStr, aW_26);
        if ( v27 != nullptr )
        {
          fclose(v27);
          sub_1801494F0(MultiByteStr);
          goto LABEL_58;
        }
      }
    }
    return 0xFFFFFFFFLL;
  }
LABEL_59:
  if ( v4 != 0 )
    sub_18014A5E0(Buffer);
  return 0;
}
