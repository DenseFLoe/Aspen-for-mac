const wchar_t *__fastcall std::_Yarn<wchar_t>::_C_str(const wchar_t **this)
{
  const wchar_t *result; // rax

  result = *this;
  if ( *this == nullptr )
    return (const wchar_t *)(this + 1);
  return result;
}
