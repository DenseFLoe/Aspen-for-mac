int __stdcall sub_102864F0(wchar_t *String1, int a2)
{
  int v2; // edi
  int v3; // eax
  int v4; // esi
  wchar_t *v5; // edi
  int v6; // edx
  int v7; // ecx
  unsigned int v9; // edx

  v2 = a2;
  if ( (unsigned int)(a2 - 1) > 8 || dword_104E1058 >= 10 )
    return 0;
  sub_1027A990(String1);
  v3 = dword_104E1058;
  v4 = 0;
  if ( dword_104E1058 > 0 )
  {
    v5 = &word_104E1060;
    while ( !sub_1027A510(String1, v5) )
    {
      v3 = dword_104E1058;
      ++v4;
      v5 += 150;
      if ( v4 >= dword_104E1058 )
      {
        v2 = a2;
        goto LABEL_8;
      }
    }
    v9 = dword_104E1188[75 * v4];
    if ( v9 < 0xA )
    {
      dword_104E1160[75 * v4 + v9] = a2;
      ++dword_104E1188[75 * v4];
      return 1;
    }
    return 0;
  }
LABEL_8:
  if ( sub_1027ACC0(&word_104E1060 + 150 * v3, 0x80u, String1) )
  {
    v6 = dword_104E1058;
    v7 = 75 * dword_104E1058;
    dword_104E1160[75 * dword_104E1058 + dword_104E1188[75 * dword_104E1058]] = v2;
    ++dword_104E1188[v7];
    dword_104E1058 = v6 + 1;
  }
  return 1;
}
