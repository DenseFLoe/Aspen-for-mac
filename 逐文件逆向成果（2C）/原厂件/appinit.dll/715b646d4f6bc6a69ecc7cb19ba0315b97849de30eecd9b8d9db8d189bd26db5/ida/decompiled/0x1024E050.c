int __cdecl sub_1024E050(wchar_t *Str)
{
  int result; // eax
  unsigned int v2; // ecx

  result = wcscmp(Str, word_103CAAF4);
  if ( result != 0 )
    result = result < 0 ? -1 : 1;
  if ( result != 0 )
  {
    v2 = wcslen(Str);
    if ( Str[v2 - 1] == 47 )
      Str[v2 - 1] = 0;
    result = (int)sub_1023B450(Str, "\"zxn");
    if ( result != 0 )
    {
      result = (result - (int)Str) >> 1;
      Str[result] = 0;
    }
  }
  return result;
}
