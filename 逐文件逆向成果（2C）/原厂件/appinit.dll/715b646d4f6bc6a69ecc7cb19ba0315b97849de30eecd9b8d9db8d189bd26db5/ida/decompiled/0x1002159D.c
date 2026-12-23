int __cdecl sub_1002159D(char *Buffer, char *Dest)
{
  int result; // eax
  size_t v3; // eax
  size_t v4; // eax
  size_t v5; // eax
  wchar_t *v6; // eax
  size_t v7; // eax
  size_t v8; // eax
  char **v9; // esi
  char *i; // edi
  char *v11; // eax
  int v12; // [esp-4h] [ebp-1C94h]
  char v13; // [esp+12h] [ebp-1C7Eh] BYREF
  char v14; // [esp+13h] [ebp-1C7Dh] BYREF
  wchar_t v15; // [esp+14h] [ebp-1C7Ch] BYREF
  wchar_t v16[2]; // [esp+18h] [ebp-1C78h] BYREF
  int v17; // [esp+1Ch] [ebp-1C74h] BYREF
  wchar_t Source[1040]; // [esp+20h] [ebp-1C70h] BYREF
  char v19[1040]; // [esp+840h] [ebp-1450h] BYREF
  wchar_t String[1040]; // [esp+C50h] [ebp-1040h] BYREF
  char Destination[2080]; // [esp+1470h] [ebp-820h] BYREF

  v13 = 92;
  memset(v19, 0, sizeof(v19));
  v17 = 1040;
  v14 = 46;
  memset(Destination, 0, sizeof(Destination));
  strncpy(Destination, "clauth1.dll", 0x40Fu);
  strncpy(&Destination[1040], "clauth2.dll", 0x40Fu);
  result = sub_1001AA9C(v19, &v17, 1);
  if ( result == 0 )
  {
    sprintf_s(Buffer, 0x40Fu, "%s%s", v19, "ssprs.dll");
    v3 = strlen(Buffer);
    sub_10013B38(String, 0x410u, Buffer, v3 + 1);
    sub_10013B38(&v15, 1u, &v14, 1u);
    sub_10013B38(v16, 1u, &v13, 1u);
    v12 = j__wcslen(String) + 1;
    v4 = j__wcslen(String);
    sub_10013AE5(Source, v4 + 1, String, v12);
    v5 = j__wcslen(Source);
    v6 = sub_10013A25(Source, v5, v16[0], 1);
    if ( v6 != nullptr )
    {
      *v6 = 0;
    }
    else
    {
      v7 = j__wcslen(Source);
      sub_10013AE5(Source, v7 + 1, &v15, 1);
    }
    v8 = j__wcslen(Source);
    sub_1001381E(Dest, 0x410u, Source, v8 + 1);
    if ( dword_104FE3DC != nullptr )
    {
      return 0;
    }
    else
    {
      v9 = (char **)&dword_104FE3DC;
      for ( i = Destination; ; i += 1040 )
      {
        v11 = (char *)sub_10014645(0x410u);
        *v9 = v11;
        if ( v11 == nullptr )
          break;
        *v11 = 0;
        sprintf_s(*v9++, 0x40Fu, "%s%s%s", Dest, "\\", i);
        if ( (int)v9 >= (int)&dword_104FE3E4 )
          return 0;
      }
      if ( dword_104FE3DC != nullptr )
      {
        free(dword_104FE3DC);
        dword_104FE3DC = nullptr;
      }
      if ( dword_104FE3E0 != nullptr )
      {
        free(dword_104FE3E0);
        dword_104FE3E0 = nullptr;
      }
      return 818;
    }
  }
  return result;
}
