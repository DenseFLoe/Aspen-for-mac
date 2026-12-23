int __cdecl sub_10046B54(char *a1, int a2)
{
  const char *v2; // esi
  int v4; // edi
  int i; // esi
  int v6; // eax
  int v7; // [esp+14h] [ebp-37B0h] BYREF
  int v8; // [esp+18h] [ebp-37ACh] BYREF
  char *Source; // [esp+1Ch] [ebp-37A8h] BYREF
  int v10[2]; // [esp+20h] [ebp-37A4h] BYREF
  int v11; // [esp+28h] [ebp-379Ch] BYREF
  char Str1[200]; // [esp+2Ch] [ebp-3798h] BYREF
  char Destination[200]; // [esp+F4h] [ebp-36D0h] BYREF
  char hMutex[1028]; // [esp+1BCh] [ebp-3608h] BYREF
  char Str[12804]; // [esp+5C0h] [ebp-3204h] BYREF

  v8 = 0;
  v7 = 0;
  v10[0] = 0;
  Source = nullptr;
  v10[1] = 0;
  memset(Destination, 0, sizeof(Destination));
  v2 = "NULL";
  strncpy(Destination, "NULL", 0xC7u);
  sub_100567B4();
  if ( sub_10021A8B(a1) == 0 )
  {
    sub_10043059();
    if ( sub_100142BD(Str1, 0xC8u) != 0 && strcmp(Str1, "NONAME") == 0 )
    {
      sub_100029F6(Str1, "127.0.0.1", 200);
      sub_100029F6(&unk_105512A0, Str1, 33);
    }
    sub_100029F6(byte_10551320, Str1, 256);
    sub_10013B65(Str1, 200);
    sub_100029F6(&unk_105512A0, Str1, 33);
    sub_100029F6(byte_105512E0, "00-00-00-00,FF-FF-FF-FF-FF-FF", 64);
    sub_100824D8(&Source);
    if ( Source != nullptr )
    {
      strncpy(byte_10516CE8, Source, 0x31u);
      byte_10516D19 = 0;
    }
    sub_1002772B(&dword_10405CF8);
    sub_101F47F0();
    sub_1004D57B();
    v4 = 0;
    v7 = 1024;
    memset(hMutex, 0, 0x401u);
    if ( sub_10021F0B(0, hMutex, (size_t *)&v7, 0, (int)v10, nullptr) != 0 )
      return 0;
LABEL_13:
    v8 = 12800;
    memset(Str, 0, 0x3201u);
    for ( i = 0; ; ++i )
    {
      v6 = sub_100219F6(hMutex, i, Str, &v8);
      if ( v6 == 911 || v6 == 908 )
      {
        v8 = 12800;
        memset(Str, 0, 0x3201u);
      }
      else
      {
        if ( v6 != 0 )
        {
          v7 = 1024;
          memset(hMutex, 0, 0x401u);
          if ( sub_10021F0B(++v4, hMutex, (size_t *)&v7, 0, (int)v10, nullptr) != 0 )
            return 0;
          goto LABEL_13;
        }
        sub_10046769(Str);
        sub_10044DB9(Str, (int)hMutex, a2, 0, 0, &v11, 90, v4, i);
        v8 = 12800;
        memset(Str, 0, 0x3201u);
      }
    }
  }
  if ( a2 != 0 )
  {
    if ( a1 != nullptr )
      v2 = a1;
    sub_1000F517(0, "Warning: Could not open file \"%s\"\nNo applications licensed.\n", v2);
  }
  return 143;
}
