int sub_1027D400()
{
  void **v0; // esi
  int result; // eax
  wchar_t *v2; // esi

  if ( dword_104D4980 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(&word_104D4170, 0, 0x808u);
    if ( sub_102602B0() )
    {
      v2 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&word_104D4170, 0x100u, v2);
      sub_1027BC80(v2);
      result = 1;
      word_104D497C = 1;
      dword_104D4980 = 1;
      dword_104D4978 = 1;
    }
    else
    {
      dword_104D4150 = sub_1027BCD0(0x3E9u);
      dword_104D4154 = sub_1027BCD0(0x3EDu);
      dword_104D4158 = 10;
      dword_104D415C = 1;
      dword_104D4160 = sub_1027BCD0(0x3EAu);
      dword_104D4164 = sub_1027BCD0(0x3EDu);
      dword_104D4168 = 10;
      dword_104D416C = 1;
      word_104D497C = 0;
      dword_104D4980 = 0;
      dword_104D4978 = 0;
      result = sub_1027D7E0();
      if ( dword_104D4980 == 0 )
      {
        result = sub_1027D510();
        dword_104D4980 = 1;
      }
      if ( dword_104D4978 == 0 )
      {
        v0 = (void **)&dword_104D4154;
        do
        {
          if ( *(v0 - 1) != nullptr )
            sub_1027BC80(*(v0 - 1));
          result = (int)*v0;
          if ( *v0 != nullptr )
            result = sub_1027BC80(*v0);
          v0 += 4;
        }
        while ( (int)v0 < (int)&unk_104D4174 );
        dword_104D4978 = 1;
      }
    }
  }
  return result;
}
