int sub_10280EB0()
{
  int result; // eax
  wchar_t *v1; // esi
  _BYTE *v2; // ebx
  wchar_t *v3; // eax
  unsigned int v4; // kr00_4
  int v5; // edi
  wchar_t Destination[256]; // [esp+0h] [ebp-20Ch] BYREF
  _DWORD v7[2]; // [esp+200h] [ebp-Ch] BYREF

  v7[0] = -481111581;
  v7[1] = 1011281902;
  if ( dword_104DD978 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104DD770, 0, sizeof(word_104DD770));
    if ( sub_102602F0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104DD770, 0xFFu, v1);
      sub_1027BC80(v1);
      word_104DD974 = 1;
      dword_104DD978 = 1;
      dword_104DD970 = 1;
      return 1;
    }
    else
    {
      word_104DD974 = 0;
      dword_104DD978 = 0;
      dword_104DD970 = 0;
      xmmword_104DD760 = 0;
      v2 = sub_1027C230((int)v7, nullptr, nullptr, 0);
      memset(Destination, 0, 0x1FEu);
      if ( !sub_102602F0() && sub_1027FAF0() != 0 )
      {
        v3 = sub_1027FC70(0);
        sub_1027ACC0(Destination, 0xFEu, v3);
        v4 = wcslen(Destination);
        v5 = 0;
        if ( v4 != 0 )
        {
          while ( Destination[v5] != *(_WORD *)v2 )
          {
            if ( ++v5 >= v4 )
              goto LABEL_12;
          }
          sub_1027ACC0(&word_104DD770[256 * (unsigned __int16)word_104DD974], 0xFEu, &Destination[++v5]);
        }
LABEL_12:
        if ( v5 == v4 )
          memset(&word_104DD770[256 * (unsigned __int16)word_104DD974], 0, 0x200u);
        else
          ++word_104DD974;
      }
      dword_104DD978 = 1;
      return sub_1027BC80(v2);
    }
  }
  return result;
}
