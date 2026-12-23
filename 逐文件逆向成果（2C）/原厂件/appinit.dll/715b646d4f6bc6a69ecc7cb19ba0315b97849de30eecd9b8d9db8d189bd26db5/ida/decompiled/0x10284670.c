wchar_t *__stdcall sub_10284670(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104E0714 == 0 )
    sub_10284700();
  if ( sub_10260390() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E0508 + 257 * a1, 0x100u, v1);
    sub_1027BC80(v1);
    return &word_104E0508 + 257 * a1;
  }
  else
  {
    if ( dword_104E0714 == 0 )
      sub_10284700();
    if ( a1 >= (unsigned __int16)word_104E0710 )
      return nullptr;
    else
      return &word_104E0508 + 257 * a1;
  }
}
