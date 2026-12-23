int sub_10289A90()
{
  int result; // eax
  int v1; // ebx
  int v2; // edi
  wchar_t *v3; // eax
  int v4; // eax
  int v5; // edi
  int v6; // ecx
  wchar_t *v7; // esi
  char *v8; // ebx
  int *v9; // ebx
  wchar_t *Format; // [esp+8h] [ebp-24h]
  _DWORD v11[7]; // [esp+Ch] [ebp-20h] BYREF

  result = dword_104E4E34;
  v1 = 0;
  v11[0] = -1118903324;
  v11[1] = -364449810;
  v11[2] = -2092511628;
  v11[3] = -364469896;
  v11[4] = 2084977004;
  v11[5] = 491150433;
  v11[6] = 2084675666;
  v2 = 10;
  if ( dword_104E4E34 > 0 )
  {
    if ( dword_104E4E34 < 10 )
      v2 = dword_104E4E34;
    Format = (wchar_t *)sub_1027C230((int)v11, nullptr, nullptr, 0);
    if ( sub_1026E130(4) )
      v1 = 1;
    if ( dword_104E4E3C == 1 && dword_104E4E38 >= v2 )
    {
      v3 = &DstBuf;
      if ( v1 != 0 )
        v3 = (wchar_t *)&byte_102D48B1;
      swprintf_s(word_104E4410, 0x80u, Format, &unk_104E4E98, dword_104E4EC0[0], v3);
      v4 = 1;
    }
    else
    {
      v4 = 0;
    }
    if ( v4 < v2 )
    {
      v5 = v2 - v4;
      v6 = 31 * v4;
      v7 = &word_104E4410[129 * v4];
      if ( v1 != 0 )
      {
        v8 = (char *)&unk_104E4E98 + v6 * 4;
        do
        {
          swprintf_s(v7, 0x80u, Format, v8, *((_DWORD *)v8 + 10), &byte_102D48B1);
          ++word_104E4E28;
          v8 += 124;
          dword_104E4E2C = 1;
          v7 += 129;
          --v5;
        }
        while ( v5 != 0 );
      }
      else
      {
        v9 = &dword_104E4EC0[v6];
        do
        {
          swprintf_s(v7, 0x80u, Format, v9 - 10, *v9, v9 - 30);
          ++word_104E4E28;
          v9 += 31;
          dword_104E4E2C = 1;
          v7 += 129;
          --v5;
        }
        while ( v5 != 0 );
      }
    }
    return sub_1027BC80(Format);
  }
  return result;
}
