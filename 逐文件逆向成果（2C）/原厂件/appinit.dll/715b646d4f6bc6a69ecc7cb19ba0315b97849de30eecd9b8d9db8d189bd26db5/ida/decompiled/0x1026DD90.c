int __stdcall sub_1026DD90(void *Src, void *a2, void *a3, wchar_t *Source, wchar_t *a5, int a6, int a7)
{
  __int16 *v7; // eax

  if ( dword_104D3E20 != nullptr )
  {
    sub_10289560(dword_104D3E20);
  }
  else if ( word_1054C120 != 0 )
  {
    sub_10289560(&word_1054C120);
  }
  v7 = sub_1025FC90();
  if ( sub_1027AAF0(Src, v7) == 1 )
    return sub_1026DF40(Src, a2, a3, Source, a5, a6, a7, dword_104D3E20);
  else
    return sub_1026DF40(Src, a2, a3, Source, a5, a6, a7, &word_1054C120);
}
