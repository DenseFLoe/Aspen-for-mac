_DWORD *__thiscall sub_1021FEF0(_DWORD *this, int a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *result; // eax

  result = this;
  if ( a2 != 0 )
  {
    sub_10222E50(a2);
    result = (_DWORD *)sub_10220250(*a3, *a4, *this, this);
    *(this + 1) = result;
  }
  return result;
}
