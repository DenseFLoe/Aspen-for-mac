void __usercall sub_10285710(int a1@<edi>)
{
  wchar_t *v1; // esi
  BOOL v2; // eax
  int v3; // ecx
  int v4; // esi
  BOOL v5; // eax
  int v6; // ecx
  BOOL v7; // eax
  int v8; // ecx
  __int16 v9; // ax
  int v10; // ecx
  int v11; // eax
  wchar_t String1[128]; // [esp+4h] [ebp-104h] BYREF

  memset(word_104E0F38, 0, 0x102u);
  if ( sub_10260450() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(word_104E0F38, 0x80u, v1);
    sub_1027BC80(v1);
    dword_104E1054 = 0;
    word_104E1040 = 1;
    dword_104E1044 = 1;
    dword_104E103C = 1;
    return;
  }
  dword_104E0F28 = (void *)sub_1027BCD0(0x3F3u);
  dword_104E0F2C = (void *)sub_1027BCD0(0x3F4u);
  dword_104E0F30 = 5;
  dword_104E0F34 = 0;
  word_104E1040 = 0;
  dword_104E1044 = 0;
  dword_104E103C = 0;
  dword_104E1054 = 0;
  v2 = sub_1026E110(1);
  v3 = dword_104E1048;
  v4 = 1;
  if ( v2 )
    v3 = 1;
  dword_104E1048 = v3;
  v5 = sub_1026E130(0x2000);
  v6 = dword_104E104C;
  if ( v5 )
    v6 = 1;
  dword_104E104C = v6;
  v7 = sub_1026E130(0x10000);
  v8 = dword_104E1050;
  if ( v7 )
    v8 = 1;
  dword_104E1050 = v8;
  if ( sub_1026E130(0x8000000) )
  {
    memset(String1, 0, sizeof(String1));
    dword_104E1058 = 0;
    memset(&word_104E1060, 0, 0xBB8u);
    if ( sub_102852D0(String1, 0x80u) )
      sub_102864F0(String1, 1);
    if ( dword_104E1058 < 10 )
    {
      if ( sub_10284F00(a1, 1, String1, 0x80u) != 0 )
        sub_102864F0(String1, 2);
      if ( dword_104E1058 < 10 && sub_10285C40((int)String1, 0x80u) != 0 )
        sub_102864F0(String1, 3);
    }
    v4 = 0;
    while ( dword_104E1058 < 10 )
    {
      if ( sub_10286370(
             (int)String1,
             0x80u,
             (int)*(&dword_104E0F28 + 4 * (unsigned __int16)v4),
             (int)*(&dword_104E0F2C + 4 * (unsigned __int16)v4)) != 0 )
        sub_102864F0(String1, 4);
      if ( (_WORD)++v4 != 0 )
      {
        if ( dword_104E1058 < 10 )
        {
          if ( sub_10285FD0((int)String1, 0x80u) != 0 )
            sub_102864F0(String1, 5);
          if ( dword_104E1058 < 10 && sub_102854A0(String1, 0x80u) )
            sub_102864F0(String1, 6);
        }
        break;
      }
    }
    if ( dword_104E103C == 0 )
    {
      if ( dword_104E0F28 != nullptr )
        sub_1027BC80(dword_104E0F28);
      if ( dword_104E0F2C != nullptr )
        sub_1027BC80(dword_104E0F2C);
      dword_104E103C = 1;
    }
  }
  v9 = word_104E1040;
  if ( word_104E1040 != 0 )
  {
    v10 = dword_104E1044;
  }
  else
  {
    v10 = sub_102852D0(word_104E0F38, 0x80u);
    v9 = word_104E1040;
    dword_104E1044 = v10;
    if ( v10 == 0 )
      goto LABEL_46;
    v9 = ++word_104E1040;
  }
  if ( v10 == 0 )
  {
LABEL_46:
    if ( v9 == 0 )
    {
      v10 = sub_10284F00(a1, v4, word_104E0F38, 0x80u);
      v9 = word_104E1040;
      dword_104E1044 = v10;
      if ( v10 == 0 )
        goto LABEL_51;
      v9 = ++word_104E1040;
    }
    if ( v10 != 0 )
    {
      sub_1027A990(word_104E0F38);
      dword_104E1054 = 2;
      sub_102855E0();
      return;
    }
LABEL_51:
    if ( v9 == 0 )
    {
      v10 = sub_10285C40((int)word_104E0F38, 0x80u);
      dword_104E1044 = v10;
      if ( v10 == 0 )
        goto LABEL_56;
      ++word_104E1040;
    }
    if ( v10 != 0 )
    {
      sub_1027A990(word_104E0F38);
      dword_104E1054 = 3;
      sub_102855E0();
      return;
    }
LABEL_56:
    sub_10286180();
    if ( dword_104E1044 != 0 )
    {
      sub_1027A990(word_104E0F38);
      dword_104E1054 = 4;
      sub_102855E0();
      return;
    }
    if ( word_104E1040 == 0 )
    {
      v11 = sub_10285FD0((int)word_104E0F38, 0x80u);
      dword_104E1044 = v11;
      if ( v11 != 0 )
      {
        ++word_104E1040;
        sub_1027A990(word_104E0F38);
        dword_104E1054 = 5;
        sub_102855E0();
        return;
      }
      if ( word_104E1040 != 0 )
      {
LABEL_64:
        if ( v11 != 0 )
        {
          sub_1027A990(word_104E0F38);
          dword_104E1054 = 6;
          sub_102855E0();
          return;
        }
        goto LABEL_66;
      }
      v11 = sub_102854A0(word_104E0F38, 0x80u);
      dword_104E1044 = v11;
      if ( v11 != 0 )
      {
        ++word_104E1040;
        goto LABEL_64;
      }
    }
LABEL_66:
    dword_104E1044 = 1;
    sub_102855E0();
    return;
  }
  sub_1027A990(word_104E0F38);
  dword_104E1054 = 1;
  if ( dword_104E103C == 0 )
  {
    if ( dword_104E0F28 != nullptr )
      sub_1027BC80(dword_104E0F28);
    if ( dword_104E0F2C != nullptr )
      sub_1027BC80(dword_104E0F2C);
    dword_104E103C = 1;
  }
}
