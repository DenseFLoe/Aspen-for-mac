const char *__fastcall std::locale::c_str(std::locale *this)
{
  if ( *(_QWORD *)this != 0 )
    return (const char *)std::_Yarn<wchar_t>::_C_str((std::_Yarn<wchar_t> *)(*(_QWORD *)this + 40LL));
  else
    return &Default;
}
