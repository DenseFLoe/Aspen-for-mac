int __cdecl sub_1000C2C4(int a1, char *Str)
{
  char *v2; // eax
  char *v3; // eax
  char *v5; // eax
  char *v6; // eax
  _BYTE v7[1024]; // [esp+10h] [ebp-400h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( Str != nullptr && *Str != 0 && strlen(Str) <= 0x40F )
  {
    if ( a1 != 0 )
    {
      if ( a1 == 1 )
      {
        if ( dword_104F3BC8 != nullptr )
        {
          free(dword_104F3BC8);
          dword_104F3BC8 = nullptr;
        }
        v5 = (char *)sub_10014645(0x410u);
        dword_104F3BC8 = v5;
        if ( v5 != nullptr )
        {
          memset(v5, 0, 0x410u);
          strncpy(dword_104F3BC8, Str, 0x40Fu);
          v3 = dword_104F3BC8;
          goto LABEL_9;
        }
      }
      else if ( a1 == 3 )
      {
        if ( dword_104F3BD0 != nullptr )
        {
          free(dword_104F3BD0);
          dword_104F3BD0 = nullptr;
        }
        v6 = (char *)sub_10014645(0x410u);
        dword_104F3BD0 = v6;
        if ( v6 != nullptr )
        {
          memset(v6, 0, 0x410u);
          strncpy(dword_104F3BD0, Str, 0x40Fu);
          v3 = dword_104F3BD0;
          goto LABEL_9;
        }
      }
    }
    else
    {
      if ( dword_104F37C4 != nullptr )
      {
        free(dword_104F37C4);
        dword_104F37C4 = nullptr;
      }
      v2 = (char *)sub_10014645(0x410u);
      dword_104F37C4 = v2;
      if ( v2 != nullptr )
      {
        memset(v2, 0, 0x410u);
        strncpy(dword_104F37C4, Str, 0x40Fu);
        v3 = dword_104F37C4;
LABEL_9:
        v3[1039] = 0;
        return 0;
      }
    }
  }
  return -939519985;
}
