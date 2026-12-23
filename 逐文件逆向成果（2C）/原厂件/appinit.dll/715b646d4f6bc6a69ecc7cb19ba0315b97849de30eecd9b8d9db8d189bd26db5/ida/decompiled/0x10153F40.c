int __cdecl sub_10153F40(int a1, int a2, int a3)
{
  int v4; // esi

  if ( dword_1053E0F4 != 0 )
  {
    if ( (a1 & 0x40000) == 0 )
      sub_100F7360(15, 116, 70, (int)"crypto\\init.c", 625);
  }
  else if ( (sub_10148040(&dword_1053E100, (void (*)(void))sub_101543A0) ? dword_1053E108 : 0) != 0 )
  {
    if ( (a1 & 0x40000) == 0 )
    {
      if ( (a1 & 0x80000) != 0 )
      {
        if ( (sub_10148040(&dword_1053E10C, (void (*)(void))sub_101544B0) ? dword_1053E110 : 0) == 0 )
          return 0;
      }
      else if ( (sub_10148040(&dword_1053E10C, (void (*)(void))sub_101544C0) ? dword_1053E110 : 0) == 0 )
      {
        return 0;
      }
      if ( (sub_10148040(&dword_1053E114, (void (*)(void))sub_10154410) ? dword_1053E118 : 0) == 0
        || (a1 & 1) != 0 && (sub_10148040(&dword_1053E11C, (void (*)(void))sub_101544A0) ? dword_1053E124 : 0) == 0 )
      {
        return 0;
      }
      if ( (a1 & 2) != 0 && (sub_10148040(&dword_1053E11C, (void (*)(void))sub_10154440) ? dword_1053E124 : 0) == 0 )
        return 0;
      if ( (a1 & 0x10) != 0 && (sub_10148040(&dword_1053E128, (void (*)(void))sub_10154460) ? dword_1053E12C : 0) == 0 )
        return 0;
      if ( (a1 & 4) != 0 && (sub_10148040(&dword_1053E128, (void (*)(void))&loc_101542E0) ? dword_1053E12C : 0) == 0 )
        return 0;
      if ( (a1 & 0x20) != 0 && (sub_10148040(&dword_1053E130, (void (*)(void))sub_10154470) ? dword_1053E134 : 0) == 0 )
        return 0;
      if ( (a1 & 8) != 0 && (sub_10148040(&dword_1053E130, (void (*)(void))&loc_101542F0) ? dword_1053E134 : 0) == 0 )
        return 0;
      if ( (a1 & 0x20000) != 0 && sub_101F47F0() == 0 )
        return 0;
      if ( (a1 & 0x80) != 0 && (sub_10148040(&dword_1053E138, (void (*)(void))sub_10154480) ? dword_1053E144 : 0) == 0 )
        return 0;
      if ( (a1 & 0x40) != 0 )
      {
        sub_10148030(dword_1053E0FC);
        dword_1053E140 = a3;
        v4 = sub_10148040(&dword_1053E138, (void (*)(void))sub_101543B0) ? dword_1053E144 : 0;
        dword_1053E140 = 0;
        sub_101480B0(dword_1053E0FC);
        if ( v4 == 0 )
          return 0;
      }
      if ( (a1 & 0x100) != 0 && (sub_10148040(&dword_1053E0BC, (void (*)(void))&loc_10154300) ? dword_1053E0C4 : 0) == 0
        || (a1 & 0x800) != 0 && (sub_10148040(&dword_1053E0C8, (void (*)(void))sub_101543E0) ? dword_1053E0CC : 0) == 0
        || (a1 & 0x200) != 0 && (sub_10148040(&dword_1053E0D0, (void (*)(void))sub_10154400) ? dword_1053E0D4 : 0) == 0
        || (a1 & 0x400) != 0 && (sub_10148040(&dword_1053E0D8, (void (*)(void))sub_101543D0) ? dword_1053E0DC : 0) == 0
        || (a1 & 0x4000) != 0 && (sub_10148040(&dword_1053E0E0, (void (*)(void))sub_101543F0) ? dword_1053E0E4 : 0) == 0 )
      {
        return 0;
      }
      if ( (a1 & 0xFE00) != 0 )
        sub_101845D0();
      if ( (a1 & 0x10000) != 0
        && (sub_10148040(&dword_1053E0E8, (void (*)(void))sub_10154630) ? dword_1053E0F0 : 0) == 0 )
      {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}
