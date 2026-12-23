const char *__fastcall std::_Locinfo::_Getname(std::_Locinfo *this)
{
  const char *result; // rax

  result = *((const char **)this + 11);
  if ( result == nullptr )
    return (char *)this + 96;
  return result;
}
