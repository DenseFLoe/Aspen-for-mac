int __stdcall sub_1025FA00(wchar_t *Source, __int16 a2, __int16 a3)
{
  if ( (unsigned __int16)word_103DF36C >= 4u )
    return 0;
  word_103DF888[131 * (unsigned __int16)word_103DF36C] = a2;
  word_103DF88A[131 * (unsigned __int16)word_103DF36C] = a3;
  wcscpy_s((wchar_t *)&unk_103DF786 + 131 * (unsigned __int16)word_103DF36C, 0x81u, Source);
  ++word_103DF36C;
  return 1;
}
