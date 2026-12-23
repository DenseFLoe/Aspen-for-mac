wchar_t *__stdcall sub_102894B0(unsigned __int16 a1)
{
  wchar_t *v1; // edi

  if ( sub_10260410() )
  {
    v1 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104E2328 + 4098 * a1, 0x1001u, v1);
    sub_1027BC80(v1);
    return &word_104E2328 + 4098 * a1;
  }
  else if ( a1 >= (unsigned __int16)word_104E4330 )
  {
    return nullptr;
  }
  else
  {
    return &word_104E2328 + 4098 * a1;
  }
}
