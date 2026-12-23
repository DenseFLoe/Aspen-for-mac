int sub_10286B30()
{
  int result; // eax
  wchar_t *v1; // esi
  int v2; // edi
  int v3; // esi
  wchar_t *v4; // ebx
  int v5; // ecx
  _DWORD v6[43]; // [esp+0h] [ebp-D4h] BYREF
  _DWORD v7[9]; // [esp+ACh] [ebp-28h] BYREF

  if ( dword_104E1D60 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    word_104E1D54 = 0;
    *(_OWORD *)&xmmword_104E1D34 = 0;
    xmmword_104E1D44 = 0;
    if ( sub_10260420() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&xmmword_104E1D34, 0x10u, v1);
      sub_1027BC80(v1);
      word_104E1D5C = 1;
      dword_104E1D60 = 1;
      dword_104E1D58 = 1;
      return 1;
    }
    else
    {
      v7[0] = -1535735068;
      word_104E1D5C = 0;
      xmmword_104E1D24 = 0;
      dword_104E1D60 = 0;
      dword_104E1D58 = 0;
      v7[1] = 491188206;
      v7[2] = -616156812;
      v7[3] = 491191416;
      v7[4] = -1220123540;
      v7[5] = -398049951;
      v7[6] = -1153365934;
      v7[7] = -1102997434;
      v7[8] = -402277573;
      result = sub_102741C0();
      if ( result != 0 )
      {
        result = ((int (__stdcall *)(_DWORD *))result)(v6);
        if ( result != -1 )
        {
          v2 = v6[0];
          v3 = -v6[0] % 60;
          v4 = (wchar_t *)sub_1027C230((int)v7, nullptr, nullptr, 0);
          v5 = v3 + 60;
          if ( v3 >= 0 )
            v5 = v3;
          swprintf_s(
            &xmmword_104E1D34 + 17 * (unsigned __int16)word_104E1D5C,
            0x10u,
            v4,
            ((int)(((unsigned __int64)(2004318071LL * v2) >> 32) - v2) >> 5)
          + ((unsigned int)(((unsigned __int64)(2004318071LL * v2) >> 32) - v2) >> 31),
            v5);
          sub_1027BC80(v4);
          result = 1;
          word_104E1D5C = 1;
        }
      }
      dword_104E1D60 = 1;
    }
  }
  return result;
}
