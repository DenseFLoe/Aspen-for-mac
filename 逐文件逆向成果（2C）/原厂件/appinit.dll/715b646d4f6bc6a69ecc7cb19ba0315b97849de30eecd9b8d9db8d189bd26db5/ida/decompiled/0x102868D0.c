__int16 sub_102868D0()
{
  int v0; // eax
  wchar_t *v1; // esi
  unsigned __int16 i; // si
  wchar_t Source[50]; // [esp+0h] [ebp-68h] BYREF

  if ( dword_104E1D20 == 0 || (v0 = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E1CB0, 0, 0x66u);
    if ( sub_10260440() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E1CB0, 0x32u, v1);
      sub_1027BC80(v1);
      word_104E1D1C = 1;
      dword_104E1D20 = 1;
      dword_104E1D18 = 1;
      LOWORD(v0) = 1;
    }
    else
    {
      dword_104E1CA0 = (void *)sub_1027BCD0(0x40Bu);
      dword_104E1CA4 = (void *)sub_1027BCD0(0x40Eu);
      word_104E1D1C = 0;
      dword_104E1D20 = 0;
      dword_104E1D18 = 0;
      dword_104E1CA8 = 10;
      dword_104E1CAC = 0;
      memset(Source, 0, sizeof(Source));
      for ( i = 0; i == 0; ++i )
      {
        if ( sub_1028F750((int)*(&dword_104E1CA0 + 4 * i), (int)*(&dword_104E1CA4 + 4 * i), Source, 50, 3) != 0
          && sub_1027A820(Source) != 0
          && sub_1027ACC0(&word_104E1CB0[51 * (unsigned __int16)word_104E1D1C], 0x32u, Source) )
        {
          LOWORD(v0) = word_104E1D1C + 1;
          dword_104E1D20 = 1;
          ++word_104E1D1C;
        }
        else
        {
          LOWORD(v0) = word_104E1D1C;
        }
        if ( (_WORD)v0 != 0 )
          break;
      }
      dword_104E1D20 = 1;
      if ( dword_104E1D18 == 0 )
      {
        if ( dword_104E1CA0 != nullptr )
          sub_1027BC80(dword_104E1CA0);
        LOWORD(v0) = (_WORD)dword_104E1CA4;
        if ( dword_104E1CA4 != nullptr )
          LOWORD(v0) = sub_1027BC80(dword_104E1CA4);
        dword_104E1D18 = 1;
      }
    }
  }
  return v0;
}
