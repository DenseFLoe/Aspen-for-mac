int sub_1026E4D0()
{
  int result; // eax
  wchar_t *v1; // esi
  __int16 v2; // dx
  int v3; // ecx
  wchar_t *v4; // edi
  unsigned __int16 i; // si
  __int16 v6; // ax
  _DWORD v7[4]; // [esp+0h] [ebp-18h] BYREF
  __int16 v8; // [esp+10h] [ebp-8h]

  if ( dword_104D3E70 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    word_104D3E64 = 0;
    *(_OWORD *)&xmmword_104D3E44 = 0;
    xmmword_104D3E54 = 0;
    if ( sub_10260460() )
    {
      v1 = (wchar_t *)sub_1027BCD0(1031);
      sub_1027ACC0(&xmmword_104D3E44, 0x10u, v1);
      sub_1027BC80(v1);
      result = 1;
      v2 = 1;
    }
    else
    {
      dword_104D3E34 = (void *)sub_1027BCD0(1050);
      dword_104D3E38 = (void *)sub_1027BCD0(1049);
      result = 0;
      dword_104D3E3C = 5;
      v2 = 0;
      dword_104D3E40 = 0;
    }
    word_104D3E6C = v2;
    dword_104D3E70 = result;
    v3 = result;
    dword_104D3E68 = result;
    *(_OWORD *)&xmmword_104D3E74 = 0;
    xmmword_104D3E84 = 0;
    if ( result == 0 )
    {
      v7[0] = -463936541;
      v7[1] = -1454968850;
      v7[2] = 2118535284;
      v7[3] = -548997256;
      v8 = -27484;
      if ( v2 == 0 )
      {
        v4 = (wchar_t *)sub_1027C230(v7, 0, 0, 0);
        for ( i = 0; i == 0; ++i )
        {
          if ( sub_1028EBB0(*(&dword_104D3E34 + 4 * i), *(&dword_104D3E38 + 4 * i)) != 0
            && sub_1027ABF0(&xmmword_104D3E44 + 17 * (unsigned __int16)word_104D3E6C, 0x10u, v4) == 1 )
          {
            v6 = word_104D3E6C + 1;
            dword_104D3E70 = 1;
            ++word_104D3E6C;
          }
          else
          {
            v6 = word_104D3E6C;
          }
          if ( v6 != 0 )
            break;
        }
        sub_1027BC80(v4);
        result = dword_104D3E70;
        v3 = dword_104D3E68;
      }
      if ( result != 0 )
      {
        if ( v3 == 0 )
        {
          if ( dword_104D3E34 != nullptr )
            sub_1027BC80(dword_104D3E34);
          result = (int)dword_104D3E38;
          if ( dword_104D3E38 != nullptr )
            result = sub_1027BC80(dword_104D3E38);
          dword_104D3E68 = 1;
        }
      }
      else
      {
        sub_1026E6E0();
        if ( dword_104D3E70 == 0 )
        {
          sub_1026EA20();
          dword_104D3E70 = 1;
        }
        return (int)sub_1026E1A0();
      }
    }
  }
  return result;
}
