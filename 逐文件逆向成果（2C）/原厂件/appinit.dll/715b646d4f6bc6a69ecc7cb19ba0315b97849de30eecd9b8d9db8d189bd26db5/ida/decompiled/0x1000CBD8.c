int __cdecl sub_1000CBD8(int a1, char *Str)
{
  int v3; // ebx
  char *v4; // eax
  char *v5; // eax
  char *v6; // eax
  char *v7; // eax
  char Destination[1024]; // [esp+0h] [ebp-400h] BYREF

  if ( sub_10014664(1) != 0 )
    return 133;
  if ( sub_1000D1BE() != 1 )
  {
    v3 = 0;
    memset(Destination, 0, sizeof(Destination));
    if ( Str == nullptr || *Str == 0 || sub_100144F0(Destination, Str, 0x100u) != 0 )
    {
      v3 = 11;
      goto LABEL_31;
    }
    sub_100149D8(2, off_103ECD80[0], 278, "( %s )", Str);
    if ( a1 != 0 )
    {
      if ( a1 == 1 )
      {
        if ( dword_104F3BC8 != nullptr )
        {
          free(dword_104F3BC8);
          dword_104F3BC8 = nullptr;
        }
        v6 = (char *)sub_10014645(0x410u);
        dword_104F3BC8 = v6;
        if ( v6 == nullptr )
          goto LABEL_12;
        memset(v6, 0, 0x410u);
        if ( strlen(Str) > 0x40F )
        {
          v3 = -939519985;
          goto LABEL_31;
        }
        strncpy(dword_104F3BC8, Str, 0x40Fu);
        v5 = dword_104F3BC8;
      }
      else
      {
        if ( a1 != 3 )
        {
          v3 = sub_1001E2E2(90);
          goto LABEL_31;
        }
        if ( dword_104F3BD0 != nullptr )
        {
          free(dword_104F3BD0);
          dword_104F3BD0 = nullptr;
        }
        v7 = (char *)sub_10014645(0x410u);
        dword_104F3BD0 = v7;
        if ( v7 == nullptr )
          goto LABEL_12;
        memset(v7, 0, 0x410u);
        if ( strlen(Str) > 0x40F )
          return -939519985;
        strncpy(dword_104F3BD0, Str, 0x40Fu);
        v5 = dword_104F3BD0;
      }
    }
    else
    {
      if ( dword_104F37C4 != nullptr )
      {
        free(dword_104F37C4);
        dword_104F37C4 = nullptr;
      }
      v4 = (char *)sub_10014645(0x410u);
      dword_104F37C4 = v4;
      if ( v4 == nullptr )
      {
LABEL_12:
        v3 = sub_1001E2E2(-939519993);
        goto LABEL_31;
      }
      memset(v4, 0, 0x410u);
      strncpy(dword_104F37C4, Str, 0x40Fu);
      v5 = dword_104F37C4;
    }
    v5[1039] = 0;
    goto LABEL_31;
  }
  v3 = 132;
LABEL_31:
  if ( dword_104F6D8C != 0 )
    v3 = -939519993;
  sub_100149D8(2, off_103ECD80[0], 409, "( Exiting with status %u )", v3);
  sub_10014704(1);
  return v3;
}
