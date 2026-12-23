wchar_t *__stdcall sub_10283ED0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( dword_104DFCA4 == 0 )
    sub_10283FA0();
  if ( sub_10260300() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DF498[1025 * a1], 0x400u, v1);
    sub_1027BC80(v1);
    return &word_104DF498[1025 * a1];
  }
  else
  {
    if ( dword_104DFCA4 == 0 )
      sub_10283FA0();
    if ( a1 >= (unsigned __int16)word_104DFCA0 )
      return nullptr;
    else
      return &word_104DF498[1025 * a1];
  }
}
