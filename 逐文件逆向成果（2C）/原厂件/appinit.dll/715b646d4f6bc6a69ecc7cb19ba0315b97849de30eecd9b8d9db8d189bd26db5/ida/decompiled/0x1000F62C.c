int __cdecl sub_1000F62C(char *Str, int Size, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  size_t v5; // eax
  char *v6; // eax
  char *v7; // edi
  size_t v9; // eax
  size_t v10; // eax
  _WORD *v11; // edi
  size_t v12; // eax
  unsigned int v13; // eax
  size_t v14; // eax
  char Source; // [esp+12h] [ebp-88Ah] BYREF
  char v16; // [esp+13h] [ebp-889h] BYREF
  wchar_t Dest[2]; // [esp+14h] [ebp-888h] BYREF
  wchar_t v18; // [esp+18h] [ebp-884h] BYREF
  char Destination[128]; // [esp+1Ch] [ebp-880h] BYREF
  wchar_t String[1024]; // [esp+9Ch] [ebp-800h] BYREF

  if ( Str != nullptr && Size >= 1 )
  {
    v4 = a3;
    if ( a3 <= 1 )
    {
      memset(Str, 0, Size);
      memset(Destination, 0, sizeof(Destination));
      v5 = strlen("LSDEFAULTDIR");
      strncpy(Destination, "LSDEFAULTDIR", v5);
      if ( a4 != 0 )
      {
        v6 = (char *)sub_10013860(Destination);
        v7 = v6;
        if ( v6 != nullptr )
        {
          if ( *v6 != 0 )
          {
            strncpy(Str, v6, Size - 1);
            free(v7);
            sub_10002A3F(Str, "/", Size);
            return 0;
          }
          free(v6);
        }
      }
      if ( v4 != 0 )
        return sub_1001AA9C(Str, (int)&Size, 4);
      if ( sub_1001A29F(dword_104F441C, Str) <= 0 )
        return sub_1001AA9C(Str, (int)&Size, 8);
      Source = 47;
      v16 = 92;
      v9 = strlen(Str);
      sub_10013B38(String, 1024, Str, v9 + 1);
      sub_10013B38(Dest, 1, &Source, 1u);
      sub_10013B38(&v18, 1, &v16, 1u);
      v10 = j__wcslen(String);
      v11 = (_WORD *)sub_10013A25(String, v10, Dest[0], 1);
      v12 = j__wcslen(String);
      v13 = sub_10013A25(String, v12, v18, 1);
      if ( v13 > (unsigned int)v11 )
        v11 = (_WORD *)v13;
      if ( v11 != nullptr )
      {
        *v11 = 0;
        v14 = j__wcslen(String);
        sub_1001381E(Str, Size, String, v14 + 1);
        sub_10002A3F(Str, "\\", Size);
        return 0;
      }
    }
  }
  return 1;
}
