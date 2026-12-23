int sub_10281980()
{
  void **v0; // esi
  int result; // eax
  wchar_t *v2; // esi

  if ( dword_104DE290 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(&word_104DDA80, 0, 0x808u);
    if ( sub_10260320() )
    {
      v2 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&word_104DDA80, 0x100u, v2);
      sub_1027BC80(v2);
      result = 1;
      word_104DE28C = 1;
      dword_104DE290 = 1;
      dword_104DE288 = 1;
    }
    else
    {
      dword_104DDA60 = sub_1027BCD0(0x3E9u);
      dword_104DDA64 = sub_1027BCD0(0x408u);
      dword_104DDA68 = 6;
      dword_104DDA6C = 1;
      dword_104DDA70 = sub_1027BCD0(0x3EAu);
      dword_104DDA74 = sub_1027BCD0(0x408u);
      dword_104DDA78 = 6;
      dword_104DDA7C = 1;
      word_104DE28C = 0;
      dword_104DE290 = 0;
      dword_104DE288 = 0;
      sub_1027D400();
      result = sub_10282050();
      if ( dword_104DE290 == 0 )
      {
        result = sub_10281AA0();
        if ( dword_104DE290 == 0 )
        {
          result = sub_10281D80();
          dword_104DE290 = 1;
        }
      }
      if ( dword_104DE288 == 0 )
      {
        v0 = (void **)&dword_104DDA64;
        do
        {
          if ( *(v0 - 1) != nullptr )
            sub_1027BC80(*(v0 - 1));
          result = (int)*v0;
          if ( *v0 != nullptr )
            result = sub_1027BC80(*v0);
          v0 += 4;
        }
        while ( (int)v0 < (int)&unk_104DDA84 );
        dword_104DE288 = 1;
      }
    }
  }
  return result;
}
