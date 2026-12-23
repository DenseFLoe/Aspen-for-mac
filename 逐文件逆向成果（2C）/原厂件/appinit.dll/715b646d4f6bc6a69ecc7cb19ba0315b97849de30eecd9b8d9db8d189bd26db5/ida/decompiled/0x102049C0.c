_DWORD *__thiscall sub_102049C0(_DWORD *this, int a2)
{
  _DWORD *result; // eax
  _DWORD *v4; // ecx

  if ( (unsigned int)~a2 < 8 )
    sub_10204C80(-2147024362);
  result = malloc(a2 + 8);
  v4 = result;
  if ( result != nullptr )
  {
    *result = *this;
    *this = v4;
    result += 2;
  }
  return result;
}
