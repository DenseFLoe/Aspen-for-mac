__int64 __fastcall sub_1803333E0(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-13B8h]
  char *v3; // [rsp+38h] [rbp-13B0h] BYREF
  unsigned int v4; // [rsp+40h] [rbp-13A8h]
  int v5; // [rsp+44h] [rbp-13A4h]
  int v6; // [rsp+48h] [rbp-13A0h]
  int i; // [rsp+4Ch] [rbp-139Ch]
  char *v8; // [rsp+50h] [rbp-1398h]
  void *Block; // [rsp+58h] [rbp-1390h]
  __int64 v10[68]; // [rsp+60h] [rbp-1388h] BYREF
  __int64 v11[426]; // [rsp+280h] [rbp-1168h] BYREF
  char name[1024]; // [rsp+FD0h] [rbp-418h] BYREF

  v4 = 0;
  sub_180334ED0(a1);
  sub_180007800("no-net");
  v3 = nullptr;
  v5 = 0;
  v2 = 0;
  v6 = 1;
  while ( v2 == 0 )
  {
    v5 = 1;
    v8 = (char *)operator new(0x999u);
    v3 = v8;
    v2 = sub_18011D860(nullptr, nullptr, v6, v8);
    if ( v2 != 0 )
    {
      if ( v2 == 73 )
      {
        memset(v11, 0, 0xD45u);
        LODWORD(v11[0]) = 3397;
        if ( (unsigned int)sub_180019890(nullptr, nullptr, v6 - 1, 0, (__int64)v11) == 0
          && *(_DWORD *)((char *)&v11[320] + 7) == 0
          && *(_DWORD *)((char *)&v11[323] + 7) == 0 )
        {
          strncpy(v3 + 8, (const char *)v11 + 4, 0x40u);
          strncpy(v3 + 72, (const char *)&v11[8] + 4, 0xCu);
          strncpy(v3 + 2317, "UNKNOWN SERVER", 0x80u);
          gethostname(name, 1023);
          for ( i = 0; ; ++i )
          {
            memset(v10, 0, 0x211u);
            if ( (unsigned int)sub_180018300(v3 + 8, v3 + 72, i, 0, (char *)v10) != 0 )
              break;
            if ( stricmp((const char *)&v10[20], name) == 0 )
            {
              strncpy(v3 + 2317, name, 0x80u);
              break;
            }
          }
          sub_180336BD0(a1 + 40, &v3);
          ++v4;
          v5 = 0;
        }
        v2 = 0;
      }
    }
    else
    {
      sub_180336BD0(a1 + 40, &v3);
      ++v4;
      v5 = 0;
    }
    if ( v5 != 0 )
    {
      Block = v3;
      j_free(v3);
    }
    ++v6;
  }
  return v4;
}
