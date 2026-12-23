unsigned __int8 *__cdecl _mbsinc(const unsigned __int8 *Ptr)
{
  const unsigned __int8 *v2; // esi

  if ( Ptr != nullptr )
  {
    v2 = Ptr + 1;
    if ( _ismbblead(*Ptr) != 0 && *v2 != 0 )
      return (unsigned __int8 *)(Ptr + 2);
    return (unsigned __int8 *)v2;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return nullptr;
  }
}
