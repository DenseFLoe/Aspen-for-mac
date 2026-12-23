int __cdecl sub_100505F8(char *Source, int a2, int a3, int a4)
{
  int v4; // esi
  _QWORD v6[2]; // [esp+10h] [ebp-A60h] BYREF
  _QWORD Src[24]; // [esp+20h] [ebp-A50h] BYREF
  char v8[188]; // [esp+E0h] [ebp-990h] BYREF
  int v9; // [esp+19Ch] [ebp-8D4h]
  char v10[208]; // [esp+1A0h] [ebp-8D0h] BYREF
  char Destination[1024]; // [esp+270h] [ebp-800h] BYREF
  char v12[1024]; // [esp+670h] [ebp-400h] BYREF

  sub_100149D8(2, off_10405DC4[0], 1659, "Entered ..");
  if ( Source != nullptr && *Source != 0 )
  {
    memset(Destination, 0, sizeof(Destination));
    memset(v12, 0, sizeof(v12));
    strncpy(Destination, Source, 0x3FFu);
    memset(Src, 0, sizeof(Src));
    v4 = sub_10084A16(14, a2, Destination, Src, a4);
    if ( v4 != 0 )
    {
      sub_100149D8(2, off_10405DC4[0], 1677, "Failed to get record sequence number.");
      return v4;
    }
    if ( sub_1004FD09(Source) == 0 && sub_1004FC00(Source) == 0 )
      return 0;
    if ( sub_1004FD09(Source) != 1 )
    {
LABEL_15:
      v4 = sub_1004FD61(Destination);
      if ( v4 == 0 )
      {
        memset(v10, 0, sizeof(v10));
        v4 = sub_1004F446(a2, v10);
        if ( v4 == 0 )
        {
          if ( sub_1004F1E8(Destination, (int)v10) != 0 )
            sub_1004FD61(Destination);
          memmove(&Src[11], &v10[188], 0x10u);
          memmove(&Src[13], &v10[122], 0x10u);
          ++Src[9];
          return sub_1008499B(14, a2, Destination, (char *)Src, a4);
        }
      }
      return v4;
    }
    if ( sub_10050992(Source, v12) == 0 )
    {
      memset(v6, 0, sizeof(v6));
      v6[0] = Src[10];
      v6[1] = j_unknown_libname_169(0);
      v4 = sub_1004FE6B(v12, v6);
      if ( v4 != 0 )
      {
        sub_100149D8(2, off_10405DC4[0], 1703, "Failed to add trailer to usage file.");
        return v4;
      }
      memmove(v8, Src, 0xC0u);
      memset(v8, 0, 0x40u);
      strncpy(v8, v12, 0x40u);
      v9 = 1;
      v4 = sub_1008482E(14, a2, v12, v8, a4);
      if ( v4 != 0 )
      {
        sub_100149D8(2, off_10405DC4[0], 1724, "Failed to add backup file record in database.");
        return v4;
      }
      goto LABEL_15;
    }
  }
  else
  {
    sub_100149D8(2, off_10405DC4[0], 1663, "Invalid usage filename.");
  }
  return -2;
}
