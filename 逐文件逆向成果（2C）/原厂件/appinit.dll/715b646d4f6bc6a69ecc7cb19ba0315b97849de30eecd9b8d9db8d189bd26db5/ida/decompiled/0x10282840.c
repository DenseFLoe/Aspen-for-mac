__int16 __usercall sub_10282840@<ax>(int a1@<ebp>)
{
  int (*v1)(void); // eax
  wchar_t *v2; // esi
  unsigned __int16 v3; // si
  int v4; // eax
  _DWORD v6[15]; // [esp-30h] [ebp-3Ch] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v6[12] = a1;
  v6[13] = retaddr;
  if ( dword_104DE2D0 == 0 || (v1 = (int (*)(void))sub_1026E130(0x80000)) != nullptr )
  {
    word_104DE2C4 = 0;
    *(_OWORD *)&xmmword_104DE2A4 = 0;
    xmmword_104DE2B4 = 0;
    if ( sub_10260340() )
    {
      v2 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&xmmword_104DE2A4, 0x10u, v2);
      sub_1027BC80(v2);
      word_104DE2CC = 1;
      dword_104DE2D0 = 1;
      dword_104DE2C8 = 1;
      LOWORD(v1) = 1;
    }
    else
    {
      dword_104DE294 = (void *)sub_1027BCD0(0x40Bu);
      dword_104DE298 = (void *)sub_1027BCD0(0x40Cu);
      dword_104DE29C = 6;
      dword_104DE2A0 = 0;
      v3 = 0;
      word_104DE2CC = 0;
      dword_104DE2D0 = 0;
      dword_104DE2C8 = 0;
      memset(v6, 0, 32);
      do
      {
        if ( sub_1028F750((int)*(&dword_104DE294 + 4 * v3), (int)*(&dword_104DE298 + 4 * v3), (wchar_t *)v6, 16, 3) != 0
          && sub_1027A820((wint_t *)v6) != 0
          && sub_1027ACC0(&xmmword_104DE2A4 + 17 * (unsigned __int16)word_104DE2CC, 0x10u, (wchar_t *)v6) )
        {
          LOWORD(v1) = word_104DE2CC + 1;
          dword_104DE2D0 = 1;
          ++word_104DE2CC;
        }
        else
        {
          LOWORD(v1) = word_104DE2CC;
        }
        if ( (_WORD)v1 != 0 )
          break;
        ++v3;
      }
      while ( v3 == 0 );
      if ( dword_104DE2D0 == 0 )
      {
        if ( (_WORD)v1 == 0 )
        {
          v1 = (int (*)(void))sub_10273E30();
          if ( v1 != nullptr )
          {
            v4 = v1();
            LOWORD(v1) = (unsigned __int16)sub_1027B2B0(
                                             &xmmword_104DE2A4 + 17 * (unsigned __int16)word_104DE2CC,
                                             0x10u,
                                             v4);
            ++word_104DE2CC;
          }
        }
        dword_104DE2D0 = 1;
      }
      if ( dword_104DE2C8 == 0 )
      {
        if ( dword_104DE294 != nullptr )
          sub_1027BC80(dword_104DE294);
        LOWORD(v1) = (_WORD)dword_104DE298;
        if ( dword_104DE298 != nullptr )
          LOWORD(v1) = sub_1027BC80(dword_104DE298);
        dword_104DE2C8 = 1;
      }
    }
  }
  return (__int16)v1;
}
