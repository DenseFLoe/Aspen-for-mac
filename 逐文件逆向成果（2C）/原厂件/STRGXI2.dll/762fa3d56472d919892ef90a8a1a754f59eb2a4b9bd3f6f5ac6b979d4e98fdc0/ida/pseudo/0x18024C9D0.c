struct std::_Facet_base *__fastcall std::locale::facet::_Decref(std::locale::facet *this)
{
  if ( _InterlockedDecrement((volatile signed __int32 *)this + 2) != 0 )
    return nullptr;
  else
    return this;
}
