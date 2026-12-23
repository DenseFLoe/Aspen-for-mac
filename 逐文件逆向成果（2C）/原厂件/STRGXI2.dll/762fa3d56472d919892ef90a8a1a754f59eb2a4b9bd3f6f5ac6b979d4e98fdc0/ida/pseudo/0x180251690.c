const wchar_t *__fastcall std::_Yarn<wchar_t>::_C_str(std::_Yarn<wchar_t> *this)
{
  if ( *(_QWORD *)this != 0 )
    return *(const wchar_t **)this;
  else
    return (const wchar_t *)((char *)this + 8);
}
