int __stdcall sub_1027E150(wchar_t *Source, int a2, int a3)
{
  int result; // eax
  _BYTE *v4; // edi
  int v5; // ecx
  _DWORD v6[2]; // [esp+4h] [ebp-Ch] BYREF

  result = sub_1027A770(Source);
  if ( result == 0 )
  {
    result = sub_1027A820(Source);
    if ( result != 0 )
    {
      sub_1027ACC0(&word_10548020 + 260 * dword_104DAA30, 0x100u, Source);
      result = sub_1027E630();
      if ( result != 0 )
      {
        if ( word_104D5430 == 0 )
          return sub_1027ACC0(&word_104D5430, 0x100u, &word_10548020 + 260 * dword_104DAA30);
      }
      else
      {
        v6[0] = -481111581;
        v6[1] = 558297070;
        v4 = sub_1027C230((int)v6, nullptr, nullptr, 0);
        if ( wcschr(&word_10548020 + 260 * dword_104DAA30, *(_WORD *)v4) == nullptr )
        {
          sub_1027BC80(v4);
          goto LABEL_6;
        }
        sub_1027BC80(v4);
        if ( sub_1027A820(&word_10548020 + 260 * dword_104DAA30) == 0 )
        {
LABEL_6:
          result = dword_104DAA38;
          if ( dword_104DAA38 < 6 )
          {
            result = sub_1027ACC0(&word_104D5630[256 * dword_104DAA38], 0x100u, Source);
            ++dword_104DAA38;
          }
          return result;
        }
        result = sub_10262120(&word_10548020 + 260 * dword_104DAA30);
        if ( result == 0 )
        {
          v5 = 130 * dword_104DAA30++;
          dword_10548220[v5] = a2;
          dword_10548224[v5] = a3;
          return a3;
        }
      }
    }
  }
  return result;
}
