void *sub_1026FC60()
{
  void *result; // eax
  wchar_t *v1; // esi
  void *v2; // esi
  int v3; // eax
  __int16 v4; // cx
  wchar_t *i; // eax
  wchar_t *v6; // eax
  wchar_t *v7; // esi
  int v8; // eax
  int v9; // ecx
  wchar_t Source[500]; // [esp+0h] [ebp-40Ch] BYREF
  _DWORD v11[7]; // [esp+3E8h] [ebp-24h] BYREF
  __int16 v12; // [esp+404h] [ebp-8h]

  result = (void *)sub_1026E130(0x2000000);
  if ( result != nullptr && (dword_104D3ED4 == 0 || (result = (void *)sub_1026E130(0x80000)) != nullptr) )
  {
    dword_104D3ED8 = 0;
    *(_OWORD *)&xmmword_104D3EA8 = 0;
    word_104D3EC8 = 0;
    xmmword_104D3EB8 = 0;
    if ( sub_102602A0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(1031);
      sub_1027ACC0(&xmmword_104D3EA8, 0x10u, v1);
      sub_1027BC80(v1);
      v2 = dword_104D3E9C;
      v3 = 1;
      v4 = 1;
    }
    else
    {
      dword_104D3E98 = (void *)sub_1027BCD0(1051);
      v2 = (void *)sub_1027BCD0(1052);
      dword_104D3EA0 = 9;
      v3 = 0;
      dword_104D3E9C = v2;
      dword_104D3EA4 = 0;
      v4 = 0;
    }
    word_104D3ED0 = v4;
    dword_104D3ED4 = v3;
    dword_104D3ECC = v3;
    v11[0] = -464722794;
    v11[1] = 2017914862;
    v11[2] = 1682321780;
    v11[3] = -1253688456;
    v11[4] = -398039444;
    v11[5] = 558258785;
    v11[6] = 88146770;
    v12 = -14856;
    if ( v4 == 0 )
    {
      memset(Source, 0, sizeof(Source));
      if ( sub_1028F750((int)dword_104D3E98, (int)v2, Source, 500, 3) != 0 )
      {
        if ( Source[0] != 0 )
        {
          for ( i = Source; ; ++i )
          {
            if ( *i == 0 )
            {
              if ( i[1] == 0 )
                break;
              *i = 59;
            }
          }
        }
        v6 = (wchar_t *)sub_1027C230(v11, 0, 0, 0);
        v7 = v6;
        if ( v6 != nullptr )
        {
          v8 = sub_1027B7F0(Source, v6);
          v9 = dword_104D3ED8;
          if ( v8 != 0 )
            v9 = 1;
          dword_104D3ED8 = v9;
          sub_1027BC80(v7);
        }
      }
    }
    result = (void *)sub_1026F8D0();
    if ( dword_104D3ED4 == 0 )
      dword_104D3ED4 = 1;
    if ( dword_104D3ECC == 0 )
    {
      if ( dword_104D3E98 != nullptr )
        sub_1027BC80(dword_104D3E98);
      result = dword_104D3E9C;
      if ( dword_104D3E9C != nullptr )
        result = (void *)sub_1027BC80(dword_104D3E9C);
      dword_104D3ECC = 1;
    }
  }
  return result;
}
