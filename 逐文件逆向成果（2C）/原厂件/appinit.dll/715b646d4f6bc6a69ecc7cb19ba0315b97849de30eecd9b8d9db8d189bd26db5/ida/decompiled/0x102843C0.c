int sub_102843C0()
{
  int result; // eax
  wchar_t *v1; // esi
  wchar_t *v2; // edi
  unsigned __int16 i; // si
  __int16 v4; // ax
  wchar_t Source[1024]; // [esp+0h] [ebp-814h] BYREF
  _DWORD v6[3]; // [esp+800h] [ebp-14h] BYREF
  __int16 v7; // [esp+80Ch] [ebp-8h]

  if ( dword_104E04C4 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104DFCB8, 0, 0x802u);
    if ( sub_102603A0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104DFCB8, 0x400u, v1);
      sub_1027BC80(v1);
      word_104E04C0 = 1;
      dword_104E04C4 = 1;
      dword_104E04BC = 1;
      return 1;
    }
    else
    {
      dword_104DFCA8 = (void *)sub_1027BCD0(0x411u);
      dword_104DFCAC = (void *)sub_1027BCD0(0x412u);
      dword_104DFCB0 = 7;
      dword_104DFCB4 = 0;
      word_104E04C0 = 0;
      dword_104E04C4 = 0;
      dword_104E04BC = 0;
      result = sub_10284060();
      if ( dword_104E04C4 == 0 )
      {
        v6[0] = -463674377;
        v6[1] = 2001137646;
        v6[2] = -12127372;
        v7 = 2155;
        if ( word_104E04C0 == 0 )
        {
          memset(Source, 0, sizeof(Source));
          v2 = (wchar_t *)sub_1027C230((int)v6, nullptr, nullptr, 0);
          for ( i = 0; i == 0; ++i )
          {
            if ( sub_1028F750((int)*(&dword_104DFCA8 + 4 * i), (int)*(&dword_104DFCAC + 4 * i), Source, 1024, 3) != 0
              && sub_1027A820(Source) != 0
              && sub_1027ACC0(&word_104DFCB8[1025 * (unsigned __int16)word_104E04C0], 0x400u, v2)
              && sub_1027ABF0(&word_104DFCB8[1025 * (unsigned __int16)word_104E04C0], 0x400u, Source) )
            {
              v4 = word_104E04C0 + 1;
              dword_104E04C4 = 1;
              ++word_104E04C0;
            }
            else
            {
              v4 = word_104E04C0;
            }
            if ( v4 != 0 )
              break;
          }
          result = sub_1027BC80(v2);
        }
        dword_104E04C4 = 1;
      }
      if ( dword_104E04BC == 0 )
      {
        if ( dword_104DFCA8 != nullptr )
          sub_1027BC80(dword_104DFCA8);
        result = (int)dword_104DFCAC;
        if ( dword_104DFCAC != nullptr )
          result = sub_1027BC80(dword_104DFCAC);
        dword_104E04BC = 1;
      }
    }
  }
  return result;
}
