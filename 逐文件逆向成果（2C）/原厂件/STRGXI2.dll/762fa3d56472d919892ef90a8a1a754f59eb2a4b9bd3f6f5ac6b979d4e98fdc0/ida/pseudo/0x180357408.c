const char *__fastcall std::_Locinfo::_Getmonths(void **this)
{
  char *v2; // rax
  char *v3; // rdi
  const char *result; // rax

  v2 = Getmonths();
  v3 = v2;
  if ( v2 != nullptr )
  {
    std::_Yarn<char>::operator=(this + 3, v2);
    free(v3);
  }
  if ( *(this + 3) == nullptr )
    return ":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:"
           "Nov:November:Dec:December";
  result = (const char *)*(this + 3);
  if ( result == nullptr )
    return (const char *)(this + 4);
  return result;
}
