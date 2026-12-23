struct std::_Facet_base *__thiscall std::locale::facet::_Decref(std::locale::facet *this)
{
  struct std::_Facet_base *result; // eax

  result = nullptr;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 1, 0xFFFFFFFF) == 0 )
    return this;
  return result;
}
