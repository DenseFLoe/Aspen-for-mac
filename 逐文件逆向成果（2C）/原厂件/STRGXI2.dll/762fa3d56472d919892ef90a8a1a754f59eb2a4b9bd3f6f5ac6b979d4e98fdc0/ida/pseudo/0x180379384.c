unsigned __int8 *__cdecl mbsinc_l(const unsigned __int8 *Ptr, _locale_t Locale)
{
  const unsigned __int8 *v2; // rbx

  v2 = Ptr + 1;
  if ( ismbblead_l(*Ptr, Locale) != 0 && *v2 != 0 )
    ++v2;
  return (unsigned __int8 *)v2;
}
