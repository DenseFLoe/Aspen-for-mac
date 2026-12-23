unsigned __int8 *__cdecl mbsinc(const unsigned __int8 *Ptr)
{
  const unsigned __int8 *v2; // rbx

  if ( Ptr != nullptr )
  {
    v2 = Ptr + 1;
    if ( ismbblead(*Ptr) != 0 && *v2 != 0 )
      ++v2;
    return (unsigned __int8 *)v2;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
}
