_DWORD *__cdecl sub_102470B0(char *Block, int a2, int a3, int a4)
{
  _DWORD *v4; // ebx
  int v5; // esi
  int v6; // edi
  int v7; // eax
  int v8; // eax
  bool v9; // zf
  _BYTE v11[32]; // [esp+Ch] [ebp-20h] BYREF

  v4 = Block;
  memset(Block, 0, 0xA4u);
  v5 = a3;
  if ( (a3 & 0x2000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)xx{ihgo-}r`l5#");
    qmemcpy(Block + 120, (const void *)sub_1024D940(v11), 32);
    v5 = a3;
  }
  v6 = a4;
  if ( (v5 & 0x10000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)Z])wdzo#'");
    LOBYTE(Block) = byte_103D7371;
    v7 = sub_102588E0(Block);
    v4[23] = v7;
    if ( (v7 == 0 || *(_DWORD *)(v7 + 4) == 0) && (_BYTE)Block != 0 && (v6 & 0x8000000) != 0 )
    {
      if ( byte_103D7430 != 0 )
        sub_1023D330(0, (int)"x", "Jltafxl}rcn5#");
      v4[24] = sub_1025B020();
    }
  }
  v4[38] = a2;
  if ( (v5 & 0x100000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)sbzochvh'5");
    v4[4] = sub_1023BF50();
  }
  if ( (v5 & 0x10000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)n~lichvh'5");
    v4[5] = sub_1023BDA0();
  }
  if ( (v5 & 0x800000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)wbjzal5#");
    v4[6] = sub_1023C000();
  }
  if ( (v5 & 0x2000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)T^)mh{hdfu#'");
    a2 = 0;
    v4[7] = sub_1023C380((const unsigned __int16 **)&a2);
    v4[8] = a2;
  }
  if ( (v5 & 0x40000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjSty);
    v8 = sub_1023C870();
    v9 = byte_103D7430 == 0;
    v4[9] = v8;
    if ( !v9 )
      sub_1023D330(0, (int)"x", aJloyUjHtzohdHu);
    v4[10] = sub_1023BC80();
  }
  if ( (v5 & 0x8000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)KDM5#");
    v4[11] = GetCurrentProcessId();
  }
  if ( (v5 & 0x1000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjIhnr);
    v4[12] = sub_1023C5A0();
  }
  if ( (v5 & 0x400) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)htzohd;DM5#");
    v4[13] = sub_1023C840();
  }
  if ( (v5 & 0x8000) != 0 && dword_103D7440 != nullptr )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)hhzhdfu-@_#'");
    v4[14] = _wcsdup(dword_103D7440);
  }
  if ( (v5 & 0x800) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)vljsdg~-@_#'");
    v4[15] = sub_1023C2F0();
  }
  if ( (v6 & 0x200000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)vljsdg~-@_-;5#");
    v4[16] = sub_1023C320();
  }
  if ( (v5 & 0x200) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)SIM;DM5#");
    v4[17] = sub_1023BE30();
  }
  if ( (v5 & 0x80000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)uh}lb{p-mt`hrc'5");
    v4[3] = sub_10259DF0();
  }
  if ( (v5 & 0x40000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)uh}lb{p-`uylikhxhz5#");
    v4[2] = sub_10259F00();
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjWdkilB);
    v4[39] = sub_1023B540();
  }
  if ( (v6 & 8) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUj);
    v4[25] = sub_1025A5A0();
  }
  if ( (v6 & 0x20) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)z}ywdjzy`tc)ixgudg|-}r`l5#");
    v4[40] = unknown_libname_169(0) - qword_103D7438;
  }
  if ( (v6 & 0x800) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)kephdjza)x}|;c|voli#'5");
    v4[18] = sub_1023C460();
  }
  if ( (v6 & 0x1000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)wbnrnhw-jkx)uxdyh{5#'");
    v4[19] = sub_1023BD80();
  }
  if ( (v6 & 0x2000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjXF);
    v4[20] = sub_1023BD60();
  }
  if ( (v6 & 0x4000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjKephdjza_0);
    v4[21] = sub_1023C530();
  }
  if ( (v6 & 0x400000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)vljsdg~-}b}l5#");
    v4[22] = sub_1023C350();
  }
  if ( (v6 & 0x800000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "Jloy`uj)hlo~-kib~hh{;hdzdeh#");
    v4[27] = sub_1025A650();
  }
  if ( (v6 & 0x1000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjTya);
    v4[28] = sub_1025A5B0();
  }
  if ( (v6 & 0x4000000) != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aJloyUjY);
    v4[29] = sub_1025A190();
  }
  return v4;
}
