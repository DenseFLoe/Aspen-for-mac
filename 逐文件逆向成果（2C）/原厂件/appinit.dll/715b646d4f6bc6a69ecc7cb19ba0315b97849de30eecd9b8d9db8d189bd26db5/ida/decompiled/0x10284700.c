__int16 sub_10284700()
{
  void **v0; // esi
  void *v1; // eax
  wchar_t *v2; // esi
  unsigned __int16 i; // si
  bool v4; // zf

  if ( dword_104E0714 == 0 || (v1 = (void *)sub_1026E130(0x80000)) != nullptr )
  {
    memset(&word_104E0508, 0, 0x202u);
    if ( sub_10260390() )
    {
      v2 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&word_104E0508, 0x100u, v2);
      sub_1027BC80(v2);
      LOWORD(v1) = 1;
      word_104E0710 = 1;
      dword_104E0714 = 1;
      dword_104E070C = 1;
    }
    else
    {
      dword_104E04C8[0] = sub_1027BCD0(0x3EBu);
      dword_104E04CC[0] = sub_1027BCD0(0x3F5u);
      dword_104E04D0 = 9;
      dword_104E04D4 = 0;
      dword_104E04D8 = sub_1027BCD0(0x3EBu);
      dword_104E04DC = sub_1027BCD0(0x3F6u);
      dword_104E04E0 = 9;
      dword_104E04E4 = 0;
      dword_104E04E8 = sub_1027BCD0(0x3ECu);
      dword_104E04EC = sub_1027BCD0(0x3F5u);
      dword_104E04F0 = 9;
      dword_104E04F4 = 0;
      dword_104E04F8 = sub_1027BCD0(0x3ECu);
      dword_104E04FC = sub_1027BCD0(0x3F6u);
      dword_104E0500 = 9;
      dword_104E0504 = 0;
      word_104E0710 = 0;
      dword_104E0714 = 0;
      dword_104E070C = 0;
      LOWORD(v1) = sub_102848D0();
      if ( dword_104E0714 == 0 )
      {
        LOWORD(v1) = word_104E0710;
        for ( i = 0; i < 4u; ++i )
        {
          v4 = sub_1028F750(
                 dword_104E04C8[4 * i],
                 dword_104E04CC[4 * i],
                 &word_104E0508 + 257 * (unsigned __int16)v1,
                 256,
                 3) == 0;
          LOWORD(v1) = word_104E0710;
          if ( !v4 )
          {
            LOWORD(v1) = word_104E0710 + 1;
            dword_104E0714 = 1;
            ++word_104E0710;
          }
          if ( (_WORD)v1 != 0 )
            break;
        }
        dword_104E0714 = 1;
      }
      if ( dword_104E070C == 0 )
      {
        v0 = (void **)dword_104E04CC;
        do
        {
          if ( *(v0 - 1) != nullptr )
            sub_1027BC80(*(v0 - 1));
          v1 = *v0;
          if ( *v0 != nullptr )
            LOWORD(v1) = sub_1027BC80(*v0);
          v0 += 4;
        }
        while ( (int)v0 < (int)&unk_104E050C );
        dword_104E070C = 1;
      }
    }
  }
  return (__int16)v1;
}
