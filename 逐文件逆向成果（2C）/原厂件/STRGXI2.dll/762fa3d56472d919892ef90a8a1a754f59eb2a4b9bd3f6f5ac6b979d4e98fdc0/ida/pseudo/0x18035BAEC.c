const unsigned __int16 *__fastcall std::_Locinfo::_W_Getdays(void **this)
{
  wchar_t *v2; // rax
  wchar_t *v3; // rdi
  const unsigned __int16 *result; // rax

  v2 = W_Getdays();
  v3 = v2;
  if ( v2 != nullptr )
  {
    std::_Yarn<wchar_t>::operator=(this + 5, v2);
    free(v3);
  }
  if ( *(this + 5) == nullptr )
    return L":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  result = (const unsigned __int16 *)*(this + 5);
  if ( result == nullptr )
    return (const unsigned __int16 *)(this + 6);
  return result;
}
