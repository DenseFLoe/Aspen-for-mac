void *__cdecl sub_101A57F0(int a1, char *String1)
{
  unsigned int v2; // ebp
  char *v3; // esi
  unsigned int v4; // esi
  const CHAR *v5; // ebx
  const char *v6; // edi
  int *v7; // eax
  void *v9; // edi
  _BYTE *v10; // eax
  int *v11; // eax
  bool v12; // zf
  int v13; // eax
  int *v14; // eax
  int v15; // eax
  _DWORD *v16; // esi
  int v17; // eax
  _DWORD *v18; // eax
  int v19; // eax
  char *FileName; // [esp+10h] [ebp-1140h]
  _DWORD v21[3]; // [esp+14h] [ebp-113Ch]
  struct _stat64i32 Stat; // [esp+20h] [ebp-1130h] BYREF
  char Buffer[256]; // [esp+50h] [ebp-1100h] BYREF
  char Str[4096]; // [esp+150h] [ebp-1000h] BYREF

  v21[0] &= ~1u;
  FileName = String1;
  v2 = 1;
  if ( _strnicmp(String1, "file:", 5u) == 0 )
  {
    v3 = String1 + 5;
    if ( strncmp(String1 + 5, "//", 2u) == 0 )
    {
      v3 = String1 + 7;
      v2 = 0;
      if ( _strnicmp(String1 + 7, "localhost/", 0xAu) == 0 )
      {
        v3 = String1 + 16;
      }
      else if ( *v3 != 47 )
      {
        sub_100F7360(44, 120, 111, (int)"crypto\\store\\loader_file.c", 792);
        return nullptr;
      }
    }
    v21[2 * v2] |= 1u;
    if ( *v3 == 47 && v3[2] == 58 && v3[3] == 47 && (unsigned __int8)(sub_10154C70(v3[1]) - 97) <= 0x19u )
    {
      ++v3;
      v21[2 * v2] &= ~1u;
    }
    v21[2 * v2++ - 1] = v3;
  }
  v4 = 0;
  v5 = nullptr;
  do
  {
    if ( v4 >= v2 )
      return nullptr;
    if ( (v21[2 * v4] & 1) != 0 && *(_BYTE *)v21[2 * v4 - 1] != 47 )
    {
      sub_100F7360(44, 120, 108, (int)"crypto\\store\\loader_file.c", 821);
      sub_100F6B60(1, v21[2 * v4 - 1]);
      return nullptr;
    }
    v6 = (const char *)v21[2 * v4 - 1];
    if ( _stat64i32(v6, &Stat) >= 0 )
    {
      v5 = v6;
    }
    else
    {
      v7 = _errno();
      sub_100F7360(2, 22, *v7, (int)"crypto\\store\\loader_file.c", 827);
      sub_100F6B60(1, v6);
    }
    ++v4;
  }
  while ( v5 == nullptr );
  sub_100F6CB0();
  v9 = sub_100F4840(0x30u);
  if ( v9 == nullptr )
  {
    sub_100F7360(44, 120, 65, (int)"crypto\\store\\loader_file.c", 842);
    return nullptr;
  }
  if ( (Stat.st_mode & 0xF000) != 0x4000 )
  {
    memset(Str, 0, sizeof(Str));
    v15 = sub_101D5180();
    v16 = sub_101487A0(v15);
    if ( v16 == nullptr || (v17 = sub_101F47F0(), *((_DWORD *)v9 + 3) = v17, v17 == 0) )
    {
      sub_101483B0(v16);
      goto LABEL_39;
    }
    v18 = sub_101488A0(v16, v17);
    *((_DWORD *)v9 + 3) = v18;
    if ( sub_10148200(v18, 29, 4095, (int)Str) > 0 )
    {
      Str[4095] = 0;
      if ( strstr(Str, "-----BEGIN ") != nullptr )
        *(_DWORD *)v9 = 1;
    }
    return v9;
  }
  v10 = sub_10152AD0(String1);
  *((_DWORD *)v9 + 5) = v10;
  *(_DWORD *)v9 = 2;
  if ( v10 == nullptr )
  {
LABEL_40:
    sub_100F4610(*((void **)v9 + 5));
    goto LABEL_43;
  }
  *((_DWORD *)v9 + 9) = sub_101D7990((int)v9 + 12, v5);
  v11 = _errno();
  v12 = *((_DWORD *)v9 + 9) == 0;
  v13 = *v11;
  *((_DWORD *)v9 + 10) = v13;
  if ( !v12 )
    return v9;
  if ( v13 == 0 )
  {
    *((_DWORD *)v9 + 4) = 1;
    return v9;
  }
  *_errno() = *((_DWORD *)v9 + 10);
  v14 = _errno();
  sub_10152F00(*v14, Buffer, 0x100u);
  sub_100F7360(44, 120, 2, (int)"crypto\\store\\loader_file.c", 865);
  sub_100F6B60(1, Buffer);
LABEL_39:
  if ( *(_DWORD *)v9 == 2 )
    goto LABEL_40;
  v19 = *((_DWORD *)v9 + 4);
  if ( v19 != 0 )
  {
    (*(void (__cdecl **)(int))(v19 + 12))((int)v9 + 20);
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 + 4) = 0;
  }
LABEL_43:
  sub_100F4610(v9);
  return nullptr;
}
