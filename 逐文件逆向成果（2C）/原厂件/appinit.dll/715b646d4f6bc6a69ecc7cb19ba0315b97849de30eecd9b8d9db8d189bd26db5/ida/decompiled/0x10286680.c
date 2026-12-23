__int16 sub_10286680()
{
  int v0; // eax
  wchar_t *v1; // esi
  unsigned __int16 i; // si
  wchar_t Source[50]; // [esp+0h] [ebp-68h] BYREF

  if ( dword_104E1C98 == 0 || (v0 = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E1C28, 0, 0x66u);
    if ( sub_10260430() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E1C28, 0x32u, v1);
      sub_1027BC80(v1);
      word_104E1C94 = 1;
      dword_104E1C98 = 1;
      dword_104E1C90 = 1;
      LOWORD(v0) = 1;
    }
    else
    {
      dword_104E1C18 = (void *)sub_1027BCD0(0x40Bu);
      dword_104E1C1C = (void *)sub_1027BCD0(0x40Du);
      word_104E1C94 = 0;
      dword_104E1C98 = 0;
      dword_104E1C90 = 0;
      dword_104E1C20 = 10;
      dword_104E1C24 = 0;
      memset(Source, 0, sizeof(Source));
      for ( i = 0; i == 0; ++i )
      {
        if ( sub_1028F750((int)*(&dword_104E1C18 + 4 * i), (int)*(&dword_104E1C1C + 4 * i), Source, 50, 3) != 0
          && sub_1027A820(Source) != 0
          && sub_1027ACC0(&word_104E1C28[51 * (unsigned __int16)word_104E1C94], 0x32u, Source) )
        {
          LOWORD(v0) = word_104E1C94 + 1;
          dword_104E1C98 = 1;
          ++word_104E1C94;
        }
        else
        {
          LOWORD(v0) = word_104E1C94;
        }
        if ( (_WORD)v0 != 0 )
          break;
      }
      dword_104E1C98 = 1;
      if ( dword_104E1C90 == 0 )
      {
        if ( dword_104E1C18 != nullptr )
          sub_1027BC80(dword_104E1C18);
        LOWORD(v0) = (_WORD)dword_104E1C1C;
        if ( dword_104E1C1C != nullptr )
          LOWORD(v0) = sub_1027BC80(dword_104E1C1C);
        dword_104E1C90 = 1;
      }
    }
  }
  return v0;
}
