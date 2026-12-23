int __stdcall sub_1025FA80(wchar_t *Source, __int16 a2, __int16 a3)
{
  if ( (unsigned __int16)word_103DF36A >= 4u )
    return 0;
  word_103DF470[131 * (unsigned __int16)word_103DF36A] = a2;
  word_103DF472[131 * (unsigned __int16)word_103DF36A] = a3;
  wcscpy_s((wchar_t *)&unk_103DF36E + 131 * (unsigned __int16)word_103DF36A, 0x81u, Source);
  ++word_103DF36A;
  return 1;
}
