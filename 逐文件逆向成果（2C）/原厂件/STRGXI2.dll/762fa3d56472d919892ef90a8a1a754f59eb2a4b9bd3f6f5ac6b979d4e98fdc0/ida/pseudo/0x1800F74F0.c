__int64 __fastcall sub_1800F74F0(char *Source, int a2)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx

  if ( dword_180533140 == 1 )
  {
    if ( Source != nullptr && a2 >= 1041 )
    {
      strncpy(Source, byte_180533570, a2);
      return 0;
    }
    else
    {
      return 805;
    }
  }
  else
  {
    v5 = sub_1800F7040(Source, a2);
    if ( v5 == 0 || (v5 = sub_1800F6F30(Source, a2)) == 0 )
    {
      v6 = -1;
      v7 = -1;
      do
        ++v7;
      while ( Source[v7] != 0 );
      if ( v7 != 0 )
      {
        do
          ++v6;
        while ( Source[v6] != 0 );
        if ( v6 < 0x411 )
        {
          memset(byte_180533570, 0, 0x412u);
          strncpy(byte_180533570, Source, 0x411u);
          dword_180533140 = 1;
        }
      }
    }
    return v5;
  }
}
