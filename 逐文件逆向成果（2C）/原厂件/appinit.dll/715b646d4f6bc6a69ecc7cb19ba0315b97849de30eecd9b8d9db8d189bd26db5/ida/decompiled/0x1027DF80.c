int sub_1027DF80()
{
  int result; // eax
  wchar_t *v1; // esi
  wchar_t *v2; // ecx
  int v3; // edx
  wchar_t **v4; // eax
  unsigned __int16 v5; // si
  void **v6; // esi
  __int128 v7; // [esp+0h] [ebp-14h] BYREF

  if ( dword_104D51B8 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(&word_104D49A8, 0, 0x808u);
    if ( sub_102602C0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&word_104D49A8, 0x100u, v1);
      sub_1027BC80(v1);
      word_104D51B4 = 1;
      dword_104D51B8 = 1;
      dword_104D51B0 = 1;
      return 1;
    }
    else
    {
      dword_104D4988[0] = sub_1027BCD0(0x3E9u);
      dword_104D498C[0] = sub_1027BCD0(0x3EEu);
      dword_104D4990 = 10;
      dword_104D4994 = 1;
      dword_104D4998 = sub_1027BCD0(0x3EAu);
      dword_104D499C = sub_1027BCD0(0x3EEu);
      dword_104D49A0 = 10;
      word_104D51B4 = 0;
      v2 = &word_104D49A8;
      dword_104D51B8 = 0;
      v3 = 4;
      dword_104D51B0 = 0;
      v4 = (wchar_t **)&v7;
      dword_104D49A4 = 1;
      v7 = 0;
      do
      {
        *v4++ = v2;
        v2 += 257;
        --v3;
      }
      while ( v3 != 0 );
      v5 = 0;
      while ( 1 )
      {
        result = (unsigned __int16)sub_1028F270(dword_104D4988[4 * v5], dword_104D498C[4 * v5], &v7, 256, 4, 15);
        if ( (_WORD)result != 0 )
          break;
        if ( ++v5 >= 2u )
          goto LABEL_12;
      }
      word_104D51B4 = result;
LABEL_12:
      dword_104D51B8 = 1;
      if ( dword_104D51B0 == 0 )
      {
        v6 = (void **)dword_104D498C;
        do
        {
          if ( *(v6 - 1) != nullptr )
            sub_1027BC80(*(v6 - 1));
          result = (int)*v6;
          if ( *v6 != nullptr )
            result = sub_1027BC80(*v6);
          v6 += 4;
        }
        while ( (int)v6 < (int)&unk_104D49AC );
        dword_104D51B0 = 1;
      }
    }
  }
  return result;
}
