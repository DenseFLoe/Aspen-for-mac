bool __cdecl sub_1024DFE0(wchar_t *Str)
{
  int v1; // eax

  v1 = wcscmp(Str, word_103CAAF4);
  if ( v1 != 0 )
    v1 = v1 < 0 ? -1 : 1;
  return v1 != 0 && (sub_1023B450(Str, "e}o}34\"") != nullptr || sub_1023B450(Str, "e}o}z!\"&") != nullptr);
}
