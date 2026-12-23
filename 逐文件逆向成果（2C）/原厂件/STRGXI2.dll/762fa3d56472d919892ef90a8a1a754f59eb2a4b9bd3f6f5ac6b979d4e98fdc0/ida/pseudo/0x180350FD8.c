const char *__fastcall std::_Locinfo::_Getdays(void **this)
{
  char *v2; // rax
  char *v3; // rdi
  const char *result; // rax

  v2 = Getdays();
  v3 = v2;
  if ( v2 != nullptr )
  {
    std::_Yarn<char>::operator=(this + 1, v2);
    free(v3);
  }
  if ( *(this + 1) == nullptr )
    return ":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  result = (const char *)*(this + 1);
  if ( result == nullptr )
    return (const char *)(this + 2);
  return result;
}
