const unsigned __int16 *__fastcall std::_Locinfo::_W_Getmonths(void **this)
{
  wchar_t *v2; // rax
  wchar_t *v3; // rdi
  const unsigned __int16 *result; // rax

  v2 = W_Getmonths();
  v3 = v2;
  if ( v2 != nullptr )
  {
    std::_Yarn<wchar_t>::operator=(this + 7, v2);
    free(v3);
  }
  if ( *(this + 7) == nullptr )
    return L":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October:"
            "Nov:November:Dec:December";
  result = (const unsigned __int16 *)*(this + 7);
  if ( result == nullptr )
    return (const unsigned __int16 *)(this + 8);
  return result;
}
