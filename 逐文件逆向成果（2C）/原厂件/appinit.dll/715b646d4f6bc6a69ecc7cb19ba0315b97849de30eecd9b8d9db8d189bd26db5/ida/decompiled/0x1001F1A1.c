int __cdecl sub_1001F1A1(char *Str, int a2)
{
  DWORD Version; // eax
  DWORD v3; // ebx
  unsigned int v4; // ebp
  BOOL v5; // edi
  size_t v6; // eax
  size_t v7; // esi
  size_t v8; // eax
  char *v9; // eax
  intptr_t v10; // edi
  DWORD v11; // esi
  wchar_t *v12; // edi
  wchar_t *v13; // eax
  wchar_t *v14; // esi
  wchar_t *v16; // eax
  char Drive[4]; // [esp+10h] [ebp-17E4h] BYREF
  LPSTR v18; // [esp+14h] [ebp-17E0h] BYREF
  char v19[4]; // [esp+18h] [ebp-17DCh] BYREF
  int v20; // [esp+1Ch] [ebp-17D8h]
  struct _stat32 Stat; // [esp+20h] [ebp-17D4h] BYREF
  struct _stat32 v22; // [esp+44h] [ebp-17B0h] BYREF
  struct _stat32 v23; // [esp+68h] [ebp-178Ch] BYREF
  char Dir[256]; // [esp+8Ch] [ebp-1768h] BYREF
  struct _finddata32_t FindData; // [esp+18Ch] [ebp-1668h] BYREF
  char v26[256]; // [esp+2A4h] [ebp-1550h] BYREF
  char Destination[1040]; // [esp+3A4h] [ebp-1450h] BYREF
  char Buffer[1040]; // [esp+7B4h] [ebp-1040h] BYREF
  char FullPath[1040]; // [esp+BC4h] [ebp-C30h] BYREF
  char Src[1040]; // [esp+FD4h] [ebp-820h] BYREF
  char Source[1040]; // [esp+13E4h] [ebp-410h] BYREF

  v20 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  memset(Drive, 0, 3u);
  memset(Dir, 0, sizeof(Dir));
  if ( Str == nullptr || *Str == 0 )
    return -1;
  memset(Source, 0, sizeof(Source));
  memset(Src, 0, sizeof(Src));
  memset(Destination, 0, sizeof(Destination));
  Version = GetVersion();
  v3 = 0x80000000;
  v4 = (unsigned __int8)Version;
  v5 = Version >= 0x80000000 && (unsigned __int8)Version >= 4u;
  if ( sub_1001A4F7(Str, &Stat) != 0 )
    return -1;
  if ( a2 != 0 )
  {
    switch ( a2 )
    {
      case 2:
        v3 = 0x40000000;
        break;
      case 4:
        break;
      case 6:
        v3 = 0xC0000000;
        break;
      default:
        return -1;
    }
  }
  if ( (Stat.st_mode & 0xF000) == 0x4000 )
  {
    if ( v5 )
    {
      if ( a2 == 4 || a2 == 0 )
      {
        sub_1020DAB0(Destination, "%s%s*.*", Str, "\\");
        v10 = _findfirst32(Destination, &FindData);
        if ( v10 == -1 || _findnext32(v10, &FindData) == -1 || _findnext32(v10, &FindData) == -1 )
          return -1;
        sub_1020DAB0(Destination, "%s%s%s", Str, "\\", FindData.name);
      }
      else
      {
        sub_1020DAB0(Destination, "%s%s0001.tmp", Str, "\\");
        v20 = 1;
      }
      goto LABEL_30;
    }
    strcpy(Destination, Str);
  }
  else
  {
    v6 = strlen(Str);
    sub_1001A0F1(Str, v6 + 1, Src, &v18);
    if ( v18 != nullptr )
    {
      v7 = -1 - strlen(v18);
      v8 = strlen(Src);
      strncpy(Source, Src, v7 + v8);
    }
    v9 = Source;
    if ( v5 )
      v9 = Src;
    strcpy(Destination, v9);
    if ( v18 != nullptr )
      free(v18);
  }
  if ( v5 )
  {
LABEL_30:
    v11 = 128;
    goto LABEL_32;
  }
  v11 = 33554560;
LABEL_32:
  v12 = sub_10019F2C(Destination, v3, 1u, nullptr, 4u, v11, nullptr);
  if ( v12 == (wchar_t *)-1 )
  {
    if ( v4 > 4 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      memset(Drive, 0, 3u);
      memset(Dir, 0, sizeof(Dir));
      sub_100029F6(Buffer, Destination, 1040);
      if ( sub_1001A4F7(Buffer, &v22) == 0 )
      {
        if ( (v22.st_mode & 0x4000) != 0 )
        {
          sub_10002A3F(Buffer, "\\izraf.tmp", 1040);
        }
        else
        {
          _splitpath(Buffer, Drive, Dir, nullptr, nullptr);
          memset(Buffer, 0, sizeof(Buffer));
          sprintf_s(Buffer, 0x40Fu, "%s%sizraf.tmp", Drive, Dir);
          Buffer[1039] = 0;
        }
        v13 = sub_10019E86(Buffer, "w");
        if ( v13 != nullptr )
        {
          fclose((FILE *)v13);
          sub_1001A688(Buffer);
          goto LABEL_40;
        }
      }
    }
    return -1;
  }
LABEL_40:
  CloseHandle(v12);
  if ( (Stat.st_mode & 0xF000) != 0x4000 )
  {
    v14 = sub_10019F2C(Src, v3, 1u, nullptr, 3u, v11, nullptr);
    if ( v14 == (wchar_t *)-1 )
    {
      if ( v4 <= 4 )
        return -1;
      memset(FullPath, 0, sizeof(FullPath));
      memset(v19, 0, 3u);
      memset(v26, 0, sizeof(v26));
      sub_100029F6(FullPath, Src, 1040);
      if ( sub_1001A4F7(FullPath, &v23) != 0 )
        return -1;
      if ( (v23.st_mode & 0x4000) != 0 )
      {
        sub_10002A3F(FullPath, "\\izraf.tmp", 1040);
      }
      else
      {
        _splitpath(FullPath, v19, v26, nullptr, nullptr);
        memset(FullPath, 0, sizeof(FullPath));
        sprintf_s(FullPath, 0x40Fu, "%s%sizraf.tmp", v19, v26);
        FullPath[1039] = 0;
      }
      v16 = sub_10019E86(FullPath, "w");
      if ( v16 == nullptr )
        return -1;
      fclose((FILE *)v16);
      sub_1001A688(FullPath);
    }
    CloseHandle(v14);
  }
  if ( v20 != 0 )
    sub_1001A35B(Destination);
  return 0;
}
